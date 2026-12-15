# Atelier 03 — Tableaux en C

## Objectifs

À la fin de cet atelier, vous serez capable de :

1. Déclarer et initialiser un tableau en C ;
2. Accéder et modifier les éléments d'un tableau par leur indice ;
3. Parcourir un tableau avec une boucle `for` ;
4. Connaître la taille d'un tableau avec `sizeof` ;
5. Savoir que les indices commencent à 0 et éviter le dépassement de capacité.

---

## 1. Les tableaux en C

Un tableau est une collection de taille fixe d'éléments du même type, stockés contiguëment en mémoire.

```c
int notes[5];           // Déclare un tableau de 5 entiers, initialisés à 0 (pas forcément)
int notes2[] = {12, 15, 8, 19, 11};  // Déclaration + initialisation
```

### Accès et modification

```c
notes[0] = 14;           // Modifie le premier élément (index 0)
int premiereNote = notes[0];  // Lit le premier élément
```

### Parcourir un tableau

```c
// Boucle for classique
for (int i = 0; i < 5; i++) {
    printf("Note %d : %d\n", i + 1, notes[i]);
}
```

### Taille du tableau

```c
int taille = sizeof(notes) / sizeof(notes[0]);  // Calcule le nombre d'éléments
```

> ⚠️ Attention : accéder à un indice invalide (négatif ou >= taille) provoque un comportement indéfini (souvent un plantage `Segmentation fault`).

---

## 2. Exemple complet : gestion de notes

```c
#include <stdio.h>

int main() {
    int notes[5] = {12, 15, 8, 19, 11};
    int somme = 0;
    int maximum = notes[0];
    int minimum = notes[0];

    // Afficher et calculer la somme
    for (int i = 0; i < 5; i++) {
        printf("Note %d : %d\n", i + 1, notes[i]);
        somme += notes[i];
        
        if (notes[i] > maximum) maximum = notes[i];
        if (notes[i] < minimum) minimum = notes[i];
    }

    double moyenne = (double)somme / 5;
    
    printf("Moyenne : %.2f\n", moyenne);
    printf("Note maximale : %d\n", maximum);
    printf("Note minimale : %d\n", minimum);

    return 0;
}
```

---

## 7. Exercices

### Exercice guidé

Voir le dossier `exercice-guide/`. Vous y trouverez un énoncé pas à pas pour manipuler des tableaux en C.

### Exercice libre

Voir le dossier `exercice-libre/`. Énoncé autonome pour rechercher un élément dans un tableau.

### Quiz

Voir le dossier `exercice-guide/quiz.md`. 5 questions avec corrigé pour valider vos acquis.

---
