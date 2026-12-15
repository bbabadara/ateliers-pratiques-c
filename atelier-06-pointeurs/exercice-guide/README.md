# Exercice guidé — Pointeurs en C

## Énoncé

Écrivez un programme C qui utilise des pointeurs pour échanger les valeurs de deux variables et parcourir un tableau.

## Ce que vous devez faire

1. Déclarez deux variables entières `a` et `b` avec des valeurs de votre choix.
2. Écrivez une fonction `echanger(int *a, int *b)` qui échange les valeurs de deux entiers via des pointeurs.
3. Appelez cette fonction et affichez les valeurs avant et après.
4. Créez un tableau d'entiers et utilisez un pointeur pour parcourir et afficher tous ses éléments.
5. Calculez la somme des éléments du tableau en utilisant un pointeur.

## Squelette à compléter

```c
#include <stdio.h>

// TODO 1 : Écrire la fonction echanger(int *a, int *b)

int main() {
    int a = 10;
    int b = 20;
    
    printf("Avant : a = %d, b = %d\n", a, b);
    
    // TODO 2 : Appeler echanger(&a, &b)
    
    printf("Après : a = %d, b = %d\n", a, b);
    
    // TODO 3 : Créer un tableau d'entiers et utiliser un pointeur pour parcourir et afficher
    
    // TODO 4 : Calculer la somme des éléments du tableau en utilisant un pointeur
    
    return 0;
}
```

## Résultat attendu

```
Avant : a = 10, b = 20
Après : a = 20, b = 10

Tableau : 10 20 30 40 50
Somme des éléments : 150
```

## Vérification

Dans le dossier de l'exercice :

```bash
gcc -Wall -Wextra -o pointeurs pointeurs.c
./pointeurs
```

---
