# Atelier 08 — Fichiers (lecture/écriture) en C

## Objectifs

À la fin de cet atelier, vous serez capable de :

1. Ouvrir et fermer un fichier avec `fopen` et `fclose` ;
2. Écrire dans un fichier avec `fprintf` et `fputs` ;
3. Lire depuis un fichier avec `fscanf`, `fgets` et `fgetc` ;
4. Vérifier si un fichier existe avant de l'ouvrir ;
5. Comprendre les différents modes d'ouverture (`r`, `w`, `a`, `r+`, `w+`, `a+`) ;
6. Sauvegarder et charger des données depuis un fichier texte.

---

## 1. Ouverture et fermeture de fichier

```c
#include <stdio.h>

FILE *fichier = fopen("donnees.txt", "w");  // Ouverture en écriture (écrase si existe)
if (fichier == NULL) {
    printf("Erreur lors de l'ouverture du fichier\n");
    return 1;
}

// Écrire dans le fichier
fprintf(fichier, "Bonjour le monde !\n");

// Fermer le fichier
fclose(fichier);
```

---

## 2. Modes d'ouverture

| Mode | Description |
|------|-------------|
| `"r"` | Lecture seule (le fichier doit exister) |
| `"w"` | Écriture seule (crée ou écrase) |
| `"a"` | Écriture en ajout (ajoute à la fin) |
| `"r+"` | Lecture et écriture (le fichier doit exister) |
| `"w+"` | Lecture et écriture (crée ou écrase) |
| `"a+"` | Lecture et écriture en ajout |

---

## 3. Écrire dans un fichier

```c
FILE *f = fopen("donnees.txt", "w");
if (f != NULL) {
    fprintf(f, "Ligne 1\n");
    fprintf(f, "Ligne 2\n");
    fclose(f);
}
```

---

## 4. Lire depuis un fichier

```c
FILE *f = fopen("donnees.txt", "r");
if (f != NULL) {
    char ligne[256];
    while (fgets(ligne, sizeof(ligne), f) != NULL) {
        printf("%s", ligne);
    }
    fclose(f);
}
```

---

## 7. Exercices

### Exercice guidé

Voir le dossier `exercice-guide/`. Vous y trouverez un énoncé pas à pas pour manipuler des fichiers en C.

### Exercice libre

Voir le dossier `exercice-libre/`. Énoncé autonome pour créer un gestionnaire de contacts avec persistance.

### Quiz

Voir le dossier `exercice-guide/quiz.md`. 5 questions avec corrigé pour valider vos acquis.

---
