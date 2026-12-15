# Cours C — Fondamentaux (Débutant)

🔗 **Dépôt GitHub :** [bbabadara/ateliers-pratiques-c](https://github.com/bbabadara/ateliers-pratiques-c) (public)

Apprenez la programmation en **C** pas à pas, sans aucune connaissance préalable. Ce cours couvre les fondamentaux de la programmation impérative : variables, boucles, tableaux, fonctions, pointeurs, structures, fichiers, et se termine par un projet complet de gestion de bibliothèque en C pur.

## Prérequis

- Aucun prérequis en programmation n'est nécessaire.
- Un compilateur C (GCC recommandé).
- Un éditeur de texte (VS Code, Notepad++, Code::Blocks, etc.).
- Un terminal pour compiler et exécuter vos programmes.

## Philosophie du cours

1. **Apprentissage progressif** : du premier "Hello World" à une application complète de gestion de bibliothèque.
2. **Chaque atelier = un cours détaillé, un exercice guidé, un exercice libre, un quiz**.
3. **Java pur d'abord** : aucun framework, aucun outil complexe. Juste GCC et un éditeur de texte.
4. **Fil rouge** : une application de gestion de bibliothèque numérique développée progressivement.

## Comment utiliser ce cours

1. Ouvrez le **portail** : `index.html` dans votre navigateur.
2. Suivez les ateliers **dans l'ordre** (00 → 12).
3. Chaque atelier contient :
   - **`README.md`** : le cours détaillé avec des exemples de code C commentés.
   - **`exercice-guide/`** : un énoncé pas à pas avec du code à compléter (`// TODO`).
   - **`exercice-libre/`** : un énoncé autonome sans guide.
   - **`exercice-guide/quiz.md`** : 5 questions avec corrigé pour valider vos acquis.
4. Compilez et exécutez chaque atelier avec `gcc` et `./a.out` (ou le nom de l'exécutable).

## Sommaire des ateliers

| # | Atelier | Thème | Notions clés |
|---|---------|-------|--------------|
| 00 | Installation et premier programme | GCC, `printf`, `scanf`, compilation `gcc`/`gcc -o` | Fondamentaux |
| 01 | Variables, types et opérateurs | `int`, `float`, `char`, `char[]`, opérateurs arithmétiques/logiques | Fondamentaux |
| 02 | Structures de contrôle | `if/else`, `switch`, boucles `for`/`while`/`do-while` | Fondamentaux |
| 03 | Tableaux | Déclaration, parcours, recherche de max/moyenne | Fondamentaux |
| 04 | Fonctions | Déclaration, paramètres, retour, passage par valeur/par référence | Fondamentaux |
| 05 | Chaînes de caractères | `char[]`, `string.h` (`strcpy`, `strcat`, `strcmp`, `strlen`) | Fondamentaux |
| 06 | Pointeurs | Adresse mémoire, déréférencement, pointeurs et tableaux | Fondamentaux |
| 07 | Structures et typedef | `struct`, `typedef`, composition de données | Fondamentaux |
| 08 | Fichiers (lecture/écriture) | `fopen`, `fprintf`, `fscanf`, `fclose`, persistance | Fondamentaux |
| 09 | Gestion dynamique de la mémoire | `malloc`, `free`, `realloc`, `calloc` | Fondamentaux |
| 10 | Projet final : Bibliothèque | Application complète en C pur : utilisateurs, livres, emprunts, menu console, persistance fichier | Projet final |

## Projet final

Le dossier `bibliotheque-c/` contient une application complète de gestion de bibliothèque en C pur : utilisateurs, livres, catégories, emprunts, menu console, persistance fichier texte.

## Exécuter un atelier

Dans le dossier de l'exercice guidé :

```bash
# Compilation
gcc -Wall -Wextra -o main main.c

# Exécution
./main        # ou ./main.exe sous Windows
```

---
