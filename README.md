# Projet-Info-SupmeCAF-P2
# Crash Tech

Projet de programmation C – PRE-ING2 (CY Tech) – 2026-2027

Programme en ligne de commande permettant d'explorer les statistiques des accidents de la route survenus en France entre **2005 et 2024** (données de l'Observatoire National Interministériel de la Sécurité Routière).

**Auteurs :** `NOM1 Prénom1`, `NOM2 Prénom2`, `NOM3 Prénom3` – Groupe de TD : `XX`

---

## Sommaire

1. [Prérequis](#prérequis)
2. [Compilation](#compilation)
3. [Exécution](#exécution)
4. [Format du fichier de données](#format-du-fichier-de-données)
5. [Utilisation des modes](#utilisation-des-modes)
   - [YEAR_DATA](#mode-year_data)
   - [AGE_DATA](#mode-age_data)
   - [CRASH_DATA](#mode-crash_data)
6. [Structure du projet](#structure-du-projet)
7. [Gestion des erreurs](#gestion-des-erreurs)
8. [Bonus](#bonus)
9. [Limitations connues](#limitations-connues)

---

## Prérequis

- Un compilateur C (`gcc` recommandé, standard C99 ou supérieur)
- `make`
- Un système Linux / macOS (ou WSL sous Windows)
- Le fichier de données `data.csv` (non fourni dans le dépôt en raison de sa taille)

## Compilation

Depuis la racine du projet :

```bash
make
```

Cela génère l'exécutable `crashTech`.

Pour supprimer les fichiers générés à la compilation (objets et exécutable) :

```bash
make clean
```

## Exécution

Le programme attend **obligatoirement deux arguments** :

```bash
./crashTech <MODE> <fichier_de_données>
```

| Argument | Description |
|----------|-------------|
| `MODE` | `YEAR_DATA`, `AGE_DATA` ou `CRASH_DATA` |
| `fichier_de_données` | Chemin vers le fichier `.csv` |

Exemples :

```bash
./crashTech YEAR_DATA data.csv
./crashTech AGE_DATA data.csv
./crashTech CRASH_DATA data.csv
```

Si le nombre d'arguments est incorrect, si le mode est inconnu ou si le fichier est introuvable, le programme s'arrête avec un message d'erreur explicite.

## Format du fichier de données

Fichier `.csv` dont les colonnes sont séparées par des points-virgules (`;`). **Chaque ligne correspond à une victime** d'un accident. La première ligne (en-tête) est ignorée.

```
year;collision_id;vehicle_id;location;user_type;severity;gender;birth_year;purpose
2005;00000001;A01;1;1;4;1;1976;1
```

| Colonne | Description | Valeurs |
|---------|-------------|---------|
| `year` | Année de l'accident | 2005 – 2024 |
| `collision_id` | Identifiant de l'accident | numérique |
| `vehicle_id` | Identifiant du véhicule | ex. `A01`, `B02` |
| `location` | Emplacement dans le véhicule | 1 = conducteur, 2 = passager avant, 10 = piéton, autre |
| `user_type` | Type d'usager | 1 = conducteur, 2 = passager, 3 = piéton |
| `severity` | Gravité | 1 = indemne, 2 = tué, 3 = blessé grave, 4 = blessé léger |
| `gender` | Genre | 1 = masculin, 2 = féminin, autre = non relevé |
| `birth_year` | Année de naissance | numérique |
| `purpose` | Type de trajet | -1/0 = non renseigné, 1 = domicile-travail, 2 = domicile-école, 3 = courses, 4 = déplacement professionnel, 5 = loisirs, 6+ = autres |

---

## Utilisation des modes

### Mode `YEAR_DATA`

Statistiques d'accidents **par année**. Les données sont stockées dans un **tableau statique** `int tab[5][20]` (5 catégories × 20 années).

| Ligne du tableau | Contenu |
|------------------|---------|
| 0 | Nombre d'accidents (chaque `collision_id` n'est compté qu'une fois par année) |
| 1 | Nombre d'indemnes |
| 2 | Nombre de tués |
| 3 | Nombre de blessés graves |
| 4 | Nombre de blessés légers |

La colonne `i` correspond à l'année `2005 + i`.

**Menu interactif :**

```
--- MENU YEAR_DATA ---
 Entrez une annee entre 2005 & 2024
 Tapez -1 pour le bilan (meilleure/pire)
 Tapez 0 pour quitter
 Votre choix :
```

- **Une année (2005 – 2024)** : affiche le nombre d'accidents et la répartition par gravité pour cette année.
- **`-1`** : accède au bilan *meilleure / pire année* selon un critère à choisir :
  - `0` : nombre d'accidents
  - `1` : personnes indemnes
  - `2` : personnes tuées
  - `3` : personnes gravement blessées
  - `4` : personnes légèrement blessées
- **`0`** : quitte le programme.

Vous pouvez consulter autant d'années que vous le souhaitez. Une saisie invalide (texte, année hors intervalle) est signalée sans quitter le programme.

> Pour le critère « indemnes », la meilleure année est celle qui en compte le plus ; pour tous les autres critères, la meilleure année est celle qui en compte le moins.

### Mode `AGE_DATA`

Pyramide des âges (pourcentages par âge) des personnes impliquées dans des accidents. Les données sont stockées dans une **liste chaînée** dont chaque maillon représente un âge (l'âge est calculé à partir de `year - birth_year`).

L'utilisateur peut choisir, via un menu :

- d'afficher la répartition **par type de personne** (piéton, passager, conducteur) ou **par genre** ;
- d'ajouter des **filtres** (un seul type de victime et/ou un seul genre).
  *Exemple : la répartition par âge des femmes qui étaient piétonnes.*

> `À compléter : détailler le menu exact, le format d'affichage de la pyramide et les éventuelles tranches d'âge si le bonus est implémenté.`

### Mode `CRASH_DATA`

Recherche d'un accident par son **année** et son **collision_id**. Les accidents sont stockés dans un **AVL** dont la clé combine l'année et l'identifiant (ex. `200500000001`).

Structure de données :

```
AVL (accidents)
 └── liste chaînée des véhicules de l'accident (vehicle_id, purpose)
      └── liste chaînée des victimes du véhicule (âge, genre, type, gravité)
```

Le programme demande l'année puis l'identifiant de l'accident et affiche :

- la liste des véhicules impliqués avec leur type de trajet ;
- pour chaque véhicule, la liste des victimes (âge, genre, gravité).

Si aucun accident ne correspond à la recherche, le programme l'indique.

> `À compléter : exemple de saisie et de sortie.`

---

## Structure du projet

```
.
├── Makefile
├── README.md
├── rapport.pdf
├── main.c                 # Point d'entrée, analyse des arguments, menus
├── read_file_YEAR.c/.h    # Lecture du CSV et remplissage du tableau (YEAR_DATA)
├── print_year.c/.h        # Affichage des statistiques d'une année
├── best_worst.c/.h        # Recherche et affichage de la meilleure / pire année
└── ...                    # Modules AGE_DATA (liste chaînée) et CRASH_DATA (AVL)
```

> `À adapter selon les fichiers réels du dépôt.`

## Gestion des erreurs

Le programme s'arrête avec un message explicite en cas de :

- nombre d'arguments incorrect ou mode inconnu ;
- fichier introuvable ou illisible ;
- ligne mal formatée dans le fichier de données ;
- échec d'allocation mémoire.

Toute la mémoire allouée dynamiquement est libérée avant la fin normale du programme.

## Bonus

- **YEAR_DATA** : consultation de la meilleure et de la pire année pour chaque critère (accidents, indemnes, tués, blessés graves, blessés légers).
- `À compléter : tranches d'âge, mode PLACE_DU_MORT, autres modes…`

## Limitations connues

- `À compléter : par exemple, taille maximale supportée pour collision_id dans YEAR_DATA, comportement sur des fichiers hors 2005-2024, etc.`

Voir le rapport PDF (`rapport.pdf`) pour la répartition du travail, le planning et le détail des limitations.
