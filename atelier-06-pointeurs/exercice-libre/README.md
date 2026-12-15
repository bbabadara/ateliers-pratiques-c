# Exercice libre — Tableau dynamique de nombres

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

## Contraintes

- Utilisez `malloc` pour l'allocation dynamique.
- Vérifiez que l'allocation a réussi avant d'utiliser le tableau.
- Utilisez `free` pour libérer la mémoire à la fin.
- Utilisez des pointeurs pour parcourir le tableau.

## Exemple d'exécution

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

## Livrable attendu

Un fichier `tableau_dynamique.c` qui compile et s'exécute correctement.

Bonne chance !
