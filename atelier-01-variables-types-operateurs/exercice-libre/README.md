# Exercice libre — Calculatrice de prix avec remise

## Énoncé

Écrivez un programme C qui calcule le prix final d'un produit après application d'une réduction et de la TVA.

## Ce que vous devez faire

1. Déclarez une variable `prixHT` de type `double` avec une valeur de votre choix.
2. Déclarez une variable `tauxReduction` de type `double` (ex: 0.10 pour 10% de réduction).
3. Calculez le prix après réduction : `prixHT * (1 - tauxReduction)`.
4. Déclarez une variable `tauxTVA` de type `double` avec la valeur `0.20`.
5. Calculez le prix TTC : `prixHTReduit * (1 + tauxTVA)`.
6. Affichez toutes les étapes avec `printf`.
7. Utilisez un cast pour effectuer une division décimale si nécessaire.
8. Utilisez des opérateurs logiques pour vérifier si le prix final est compris entre deux valeurs.

## Exemple de sortie attendue

```
Prix HT : 100.00
Reduction (10%) : 10.00
Prix HT après réduction : 90.00
TVA (20%) : 18.00
Prix TTC : 108.00
Le prix TTC est compris entre 50 et 200 : 1
```

## Livrable attendu

Un fichier `Calculatrice.c` qui compile et s'exécute correctement.

Bonne chance !
