# Projet-Info-SupmeCAF-P2
# Crash Tech
 
Analyse d'un fichier CSV d'accidents de la route (projet préING2, CY Tech, 2026-2027).
 
## Sommaire
 
1. [Prérequis](#prérequis)
2. [Compilation](#compilation)
3. [Exécution](#exécution)
4. [Modes](#modes)
   - [YEAR_DATA](#year_data)
   - [AGE_DATA](#age_data)
   - [CRASH_DATA](#crash_data)
   - [PLACE_DU_MORT](#place_du_mort)
5. [Auteurs](#auteurs)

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
## Modes

### YEAR_DATA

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

### AGE_DATA

Affichage d'un tableau répertoriant le pourcentages d'hommes, de femmes, de conducteurs, de passagers, de piétons et de "genre non relevé" par age des personnes impliquées dans des accidents. Les données sont stockées dans une **liste chaînée** dont chaque maillon représente un âge (l'âge est calculé à partir de `year - birth_year`).


**Menu d'affichage des graphiques :**

```
 Quel(s) graphique(s) voulez vous?
 Afficher les pourcentages de tous les types d'usagers et genres en fonction de l'age: taper 0
 Afficher seulement les types d'usagers: taper 1
 Afficher seulement les genres: taper 2
 Afficher un filtre: taper 3
 Sortir du programme : taper n'importe quel caractère : 
```

- **`0`** : affiche les tableaux de pourcentage par ages des type d'usagers et des genres
- **`1`**: affiche le tableau des types d'usagers
- **`2`**: affiche le tableau des genres
- **`3`** : demande le choix d'un filtre pour afficher le tableau correspondant :
  - `30` : tableau des hommes
  - `31` : tableau des femmes
  - `32` : tableau des genres non relevé
  - `33` : tableau des conducteurs
  - `34` : tableau des passagers
  - `35` : tableau des piétons
  - `caractère`: sortie du programme
    
Vous pouvez afficher autant de tableaux que voulu. 

**Format d'affichage du tableau par genre :**
```
 Age | Genre non relevé | Hommes | Femmes |    | Nombre de victime
```
**Format d'affichage du tableau par type d'usager :**
```
 Age | Conducteurs | Passagers | Piétons |      | Nombre de victime
``` 
Si on veut afficher un tableau filtré, pour un filtrage par genre : le tableau sera du format types d'usager et si on veut un filtrage par type d'usager, il sera affiché sous forme de tableau des genres.

### CRASH_DATA

Recherche d'un accident par son **année** et son **collision_id**. Les accidents sont stockés dans un **AVL** dont la clé combine l'année et l'identifiant (ex. `200500000001`).

```
./crashTech CRASH_DATA data.csv
```

**Menu interactif :**

```
Entrez l'année de l'accident recherché :
```
- **Entrez une année [2005 - 2024]**

```
Entrez l'identifiant de l'accident recherché :
```
- **Entrez l'identifiant de l'accident [0 - 99999999]**

Le programme affiche les véhicules, leur type de trajet et leurs victimes (âge, genre, gravité).
Taper `1` pour une nouvelle recherche, autre chose pour quitter.
Si aucun accident ne correspond à la recherche, le programme l'indique.
Si une année ou un identifiant erroné est entré, le programme l'indique et s'arrête.

### PLACE_DU_MORT

Fournit le pourcentage de personnes décédées assises à la place du passager avant.

```
./crashTech PLACE_DU_MORT data.csv
```


**Toute la mémoire allouée dynamiquement est libérée avant la fin normale du programme pour n'importe quel mode.**


## Auteurs
FRANKAERT--BOCCARDO Clovis, DUBREUCQ Lucie, REICHSTADT Louise. Pré-ING 2 Supméca Groupe F (SupmeCAF)
