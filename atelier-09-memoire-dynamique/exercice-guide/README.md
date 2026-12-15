# Exercice guidé — Tableau dynamique de nombres

## Énoncé

Écrivez un programme C qui utilise l'allocation dynamique de mémoire pour créer un tableau de nombres entiers dont la taille est définie par l'utilisateur.

## Ce que vous devez faire

1. Demandez à l'utilisateur combien de nombres il veut saisir.
2. Allouez dynamiquement un tableau de la bonne taille avec `malloc`.
3. Vérifiez que l'allocation a réussi (le pointeur n'est pas NULL).
4. Demandez à l'utilisateur de saisir chaque nombre.
5. Calculez et affichez :
   - La somme des nombres
   - La moyenne
   - Le maximum
   - Le minimum
6. Libérez la mémoire avec `free`.

## Squelette à compléter

```c
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    
    // TODO 1 : Demander le nombre d'éléments à l'utilisateur
    
    // TODO 2 : Allouer dynamiquement un tableau de la bonne taille avec malloc
    
    // TODO 3 : Vérifier que l'allocation a réussi (le pointeur n'est pas NULL)
    
    // TODO 4 : Demander à l'utilisateur de saisir chaque nombre
    
    // TODO 5 : Calculer et afficher la somme, la moyenne, le maximum et le minimum
    
    // TODO 6 : Libérer la mémoire avec free
    
    return 0;
}
```

## Résultat attendu

```
=== CALCULATRICE DE STATISTIQUES ===
Combien de nombres voulez-vous saisir ? 5
Nombre 1 : 10
Nombre 2 : 20
Nombre 3 : 15
Nombre 4 : 25
Nombre 5 : 30

Somme : 80
Moyenne : 16.00
Maximum : 25
Minimum : 10
```

## Vérification

Dans le dossier de l'exercice :

```bash
gcc -Wall -Wextra -o tableau_dynamique tableau_dynamique.c
./tableau_dynamique
```

---
