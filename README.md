# Apprendre le C - Tutoriel Complet

Bienvenue dans ce dépôt d'apprentissage du langage C ! Ce projet est structuré pour vous guider depuis les bases absolues jusqu'aux concepts avancés, avec du code clair, documenté, et des bonnes pratiques modernes.

## 🚀 Fonctionnalités et Organisation

Le code est divisé en chapitres progressifs, organisés en 3 niveaux :

### 🟢 Niveau Débutant
- **ch01** : Introduction (Hello World)
- **ch02** : Variables et Types de données
- **ch03** : Constantes
- **ch04** : Opérateurs
- **ch05** : Entrées et Sorties (`printf`, `scanf`)
- **ch06** : Conditions (`if`, `switch`)
- **ch07** : Boucles (`for`, `while`, `do while`)

### 🟡 Niveau Intermédiaire
- **ch08** : Fonctions et Récursivité
- **ch09** : Tableaux
- **ch10** : Chaînes de caractères
- **ch11** : Pointeurs (Les bases)
- **ch12** : Structures
- **ch13** : Fichiers (Lecture et écriture)

### 🔴 Niveau Avancé
- **ch14** : Allocation dynamique (`malloc`, `free`)
- **ch15** : Listes chaînées (Structures de données dynamiques)
- **ch16** : Préprocesseur et Macros
- **ch17** : Énumérations et Unions
- **ch18** : Pointeurs avancés (Pointeurs de fonctions, pointeurs sur pointeurs)
- **ch19** : Compilation séparée et multifichiers (Création de modules `.h` et `.c`)
- **project** : Projet final de synthèse (Gestionnaire d'étudiants en CLI)

## 🛠 Prérequis

Pour compiler et exécuter ces exemples, vous aurez besoin de :
- Un compilateur C (GCC, Clang, ou MSVC)
- [CMake](https://cmake.org/) (version 3.10 ou supérieure)
- Un outil de build comme `make` ou `ninja`

## ⚙️ Compilation (avec CMake)

Nous utilisons CMake pour générer facilement les exécutables de chaque chapitre.

```bash
# 1. Cloner le dépôt
git clone <votre-repo-url>
cd c-tutorial

# 2. Créer un dossier de build
mkdir build
cd build

# 3. Générer les fichiers de compilation avec CMake
cmake ..

# 4. Compiler tous les chapitres
make
```

Les exécutables générés se trouveront dans le dossier `prog/` à la racine de votre projet.

### Compilation d'un seul chapitre
Si vous souhaitez ne compiler qu'un seul programme (par exemple le chapitre 15), utilisez :
```bash
make ch15_liste_chainee
```

## 🛡 Bonnes pratiques incluses
- Le projet compile avec les flags stricts (`-Wall -Wextra -Wpedantic`) pour vous forcer à écrire du code propre.
- Les fuites de mémoires et erreurs sont gérées de manière robuste (fichiers et allocation dynamique).
- Le code est documenté au format **Doxygen**.
- Une intégration continue (GitHub Actions) s'assure que le code compile toujours sans avertissements.

## 🧪 Outils recommandés

- **Valgrind** (Linux/Mac) : Très utile pour tester vos programmes et vérifier qu'il n'y a pas de fuites mémoire (particulièrement pour les chapitres 14 et 15).
  ```bash
  valgrind --leak-check=full ./prog/ch15_liste_chainee
  ```

---
*Bon apprentissage du C !*
