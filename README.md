# Projet-Info-SupmeCAF-P2
# Crash Tech
 
Analyse d'un fichier CSV d'accidents de la route (projet préING2, CY Tech, 2026-2027).
 
## Sommaire
 
1. [Prérequis](#prérequis)
2. [Compilation](#compilation)
3. [Exécution](#exécution)
4. [Modes](#modes)
   - [CRASH_DATA](#crash_data)
   - [YEAR_DATA](#year_data)
   - [AGE_DATA](#age_data)
   - [PLACE_DU_MORT](#place_du_mort)
5. [Limites](#limites)
6. [Auteurs](#auteurs)

## Prérequis
 
- Un système Linux (ou WSL sous Windows)
- `gcc` (compilateur C)
- `make`
- Un fichier de données au format CSV (voir [Exécution](#exécution))

## Compilation
 
```
make          # compile et crée l'exécutable crashTech
make clean    # supprime l'exécutable et les fichiers .o
```

## Exécution
 
```
./crashTech <MODE> <fichier.csv>
```
 
Modes : `YEAR_DATA`, `AGE_DATA`, `CRASH_DATA`, `PLACE_DU_MORT`.
 
Le fichier CSV doit avoir une ligne d'en-tête puis une ligne par victime, au format :
 
```
year;collision_id;vehicle_id;location;user_type;severity;gender;birth_year;purpose
```
 
En cas d'argument manquant, de mode inconnu ou de fichier invalide, le programme affiche un message d'erreur et s'arrête.
## Utilisation des modes

### Mode `YEAR_DATA`

Statistiques par année (tableau statique, de 2005 à 2024).

```
./crashTech YEAR_DATA data.csv
```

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


> `À compléter : détailler le menu exact, le format d'affichage de la pyramide et les éventuelles tranches d'âge si le bonus est implémenté.`

### Mode `CRASH_DATA`

Recherche d'un accident par son **année** et son **collision_id**. Les accidents sont stockés dans un **AVL** dont la clé combine l'année et l'identifiant (ex. `200500000001`).

```
./crashTech YEAR_DATA data.csv
```

**Menu interactif :**

```
Entrer l'année de l'accident rechercher :
```
- **Une année (2005 - 2024)**

```
Entrer l'identifiant de l'accident rechercher :
```
- **Entrer l'identifiant de l'accident (0 - 99999999)**

Le programme affiche les véhicules, leur type de trajet et leurs victimes (âge, genre, gravité). Taper `1` pour une nouvelle recherche, autre chose pour quitter.
Si aucun accident ne correspond à la recherche, le programme l'indique.
Si une année ou un identifiant d'accident erroné est entrer, le programme l'indique et redemande une valeur ou s'arrête.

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
