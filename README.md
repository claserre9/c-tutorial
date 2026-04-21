# Tutoriel C — Débutant à Avancé

Tutoriel structuré en 18 chapitres pour apprendre le langage C depuis zéro.

---

## Prérequis

- GCC ou Clang installé
- CMake ≥ 3.10 (ou compilation manuelle avec `gcc`)

### Compilation avec CMake (recommandé pour CLion)

```bash
mkdir build && cd build
cmake ..
make
```

Les exécutables sont générés dans `prog/`.

### Compilation manuelle d'un fichier

```bash
gcc -Wall -std=c11 ch01_introduction/hello_world.c -o hello
./hello
```

---

## Structure du tutoriel

### Niveau Débutant

| Chapitre | Répertoire | Sujets |
|----------|-----------|--------|
| 01 | `ch01_introduction/` | Hello World, structure d'un programme C |
| 02 | `ch02_variables_types/` | Variables, types de données, sizeof |
| 03 | `ch03_constantes/` | `const`, `#define` |
| 04 | `ch04_operateurs/` | Arithmétiques, logiques, bit à bit |
| 05 | `ch05_entrees_sorties/` | `printf`, `scanf`, `fgets`, formatage |
| 06 | `ch06_conditions/` | `if/else`, `switch`, opérateur ternaire |
| 07 | `ch07_boucles/` | `for`, `while`, `do/while`, `break/continue` |

### Niveau Intermédiaire

| Chapitre | Répertoire | Sujets |
|----------|-----------|--------|
| 08 | `ch08_fonctions/` | Fonctions, portée, récursivité |
| 09 | `ch09_tableaux/` | Tableaux 1D/2D, tri par bulles |
| 10 | `ch10_chaines/` | `string.h`, `fgets`, `strcmp`, `sprintf` |
| 11 | `ch11_pointeurs/` | Pointeurs, `&`, `*`, arithmétique de pointeurs |
| 12 | `ch12_structures/` | `struct`, `typedef`, structures imbriquées |
| 13 | `ch13_fichiers/` | Lecture/écriture texte et binaire |

### Niveau Avancé

| Chapitre | Répertoire | Sujets |
|----------|-----------|--------|
| 14 | `ch14_memoire_dynamique/` | `malloc`, `calloc`, `realloc`, `free` |
| 15 | `ch15_listes_chainees/` | Liste simplement chaînée, insertion, suppression |
| 16 | `ch16_preprocesseur/` | Macros, compilation conditionnelle, `__FILE__` |
| 17 | `ch17_enums_unions/` | `enum`, `union`, type variant tagué |
| 18 | `ch18_pointeurs_avances/` | Pointeurs de fonctions, double pointeurs, `void *` |

---

## Ressources complémentaires

- *Le Langage C* — Kernighan & Ritchie (K&R) — référence incontournable
- [cppreference.com](https://en.cppreference.com/w/c) — documentation complète de la bibliothèque standard
- `man 3 printf` — pages de manuel (Linux/macOS)
