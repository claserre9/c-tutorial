cmake_minimum_required(VERSION 3.10)
project(c_tutorial C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/prog")

# Avertissements utiles pour l'apprentissage
add_compile_options(-Wall -Wextra -Wpedantic)

# ============================================================
# NIVEAU DÉBUTANT
# ============================================================

# Chapitre 01 — Introduction
add_executable(ch01_hello_world       ch01_introduction/hello_world.c)

# Chapitre 02 — Variables et types de données
add_executable(ch02_variables         ch02_variables_types/variables.c)
add_executable(ch02_types             ch02_variables_types/types_de_donnees.c)

# Chapitre 03 — Constantes
add_executable(ch03_constantes        ch03_constantes/constantes.c)

# Chapitre 04 — Opérateurs
add_executable(ch04_operateurs        ch04_operateurs/operateurs.c)

# Chapitre 05 — Entrées / Sorties
add_executable(ch05_io                ch05_entrees_sorties/entrees_sorties.c)
add_executable(ch05_formatage         ch05_entrees_sorties/formatage_sortie.c)
add_executable(ch05_scanf             ch05_entrees_sorties/scanf_multiple.c)

# Chapitre 06 — Conditions
add_executable(ch06_conditions        ch06_conditions/conditions.c)

# Chapitre 07 — Boucles
add_executable(ch07_boucles           ch07_boucles/boucles.c)

# ============================================================
# NIVEAU INTERMÉDIAIRE
# ============================================================

# Chapitre 08 — Fonctions
add_executable(ch08_fonctions         ch08_fonctions/fonctions.c)
add_executable(ch08_recursivite       ch08_fonctions/recursivite.c)

# Chapitre 09 — Tableaux
add_executable(ch09_tableaux          ch09_tableaux/tableaux.c)

# Chapitre 10 — Chaînes de caractères
add_executable(ch10_chaines           ch10_chaines/chaines.c)

# Chapitre 11 — Pointeurs
add_executable(ch11_pointeurs         ch11_pointeurs/pointeurs.c)

# Chapitre 12 — Structures
add_executable(ch12_structures        ch12_structures/structures.c)

# Chapitre 13 — Fichiers
add_executable(ch13_fichiers          ch13_fichiers/fichiers.c)

# ============================================================
# NIVEAU AVANCÉ
# ============================================================

# Chapitre 14 — Allocation dynamique
add_executable(ch14_memoire           ch14_memoire_dynamique/memoire_dynamique.c)

# Chapitre 15 — Listes chaînées
add_executable(ch15_liste_chainee     ch15_listes_chainees/liste_chainee.c)

# Chapitre 16 — Préprocesseur et macros
add_executable(ch16_preprocesseur     ch16_preprocesseur/preprocesseur.c)

# Chapitre 17 — Enums et Unions
add_executable(ch17_enums_unions      ch17_enums_unions/enums_unions.c)

# Chapitre 18 — Pointeurs avancés
add_executable(ch18_pointeurs_avances ch18_pointeurs_avances/pointeurs_avances.c)

# Chapitre 19 — Multi-fichiers
add_executable(ch19_multifichiers     ch19_multifichiers/main.c ch19_multifichiers/math_utils.c)

# ============================================================
# PROJET FINAL
# ============================================================

# Projet : Système de Gestion d'Étudiants
add_executable(final_project          project/main.c)
