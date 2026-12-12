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

Pyramide des âges (pourcentages par âge) des personnes impliquées dans des accidents. Les données sont stockées dans une **liste chaînée** dont chaque maillon représente un âge (l'âge est calculé à partir de `year - birth_year`).


> `À compléter : détailler le menu exact, le format d'affichage de la pyramide et les éventuelles tranches d'âge si le bonus est implémenté.`

### CRASH_DATA

Recherche d'un accident par son **année** et son **collision_id**. Les accidents sont stockés dans un **AVL** dont la clé combine l'année et l'identifiant (ex. `200500000001`).

```
./crashTech YEAR_DATA data.csv
```

**Menu interactif :**

```
Entrer l'année de l'accident rechercher :
```
- **Entrer une année [2005 - 2024]**

```
Entrer l'identifiant de l'accident rechercher :
```
- **Entrer l'identifiant de l'accident [0 - 99999999]**

Le programme affiche les véhicules, leur type de trajet et leurs victimes (âge, genre, gravité).
Taper `1` pour une nouvelle recherche, autre chose pour quitter.
Si aucun accident ne correspond à la recherche, le programme l'indique.
Si une année ou un identifiant d'accident erroné est entrer, le programme l'indique et redemande une valeur ou s'arrête.

### PLACE_DU_MORT

Fournit le pourcentage de personnes décédées assises à la place du passager avant.

```
./crashTech PLACE_DU_MORT data.csv
```


## Toute la mémoire allouée dynamiquement est libérée avant la fin normale du programme pour n'importe quel mode.**


## Auteurs
FRANKAERT--BOCCARDO Clovis, DUBREUCQ Lucie, REICHSTADT Louise. Pré-ing 2 Supméca Groupe F (SupmeCAF)
