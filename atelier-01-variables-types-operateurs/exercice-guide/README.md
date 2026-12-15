# Exercice guidé — Variables, types et opérateurs en C

## Énoncé

Écrivez un programme C qui calcule le prix TTC d'un produit et affiche diverses informations.

## Ce que vous devez faire

1. Déclarez une variable `prixHT` de type `double` avec une valeur de votre choix (ex: 100.0).
2. Déclarez une variable `tauxTVA` de type `double` avec la valeur `0.20`.
3. Calculez le montant de la TVA et le prix TTC.
4. Affichez les résultats avec `printf`.
5. Déclarez une variable `estDisponible` de type `int` (0 = faux, 1 = vrai) et affichez sa valeur.
6. Testez si le prix TTC est exactement égal à une valeur donnée avec `==`.
7. Utilisez un opérateur logique pour vérifier si le prix est supérieur à 50 ET inférieur à 200.
8. Utilisez un cast pour effectuer une division décimale.

## Squelette à compléter

```c
#include <stdio.h>

int main() {
    // TODO 1 : Déclarer la constante prixHT avec une valeur (ex: 100.0)
    
    // TODO 2 : Déclarer la constante tauxTVA avec la valeur 0.20
    
    // TODO 3 : Calculer le montant de la TVA et le prix TTC
    
    // TODO 4 : Afficher les résultats avec printf
    
    // TODO 5 : Déclarer une variable estDisponible de type int et afficher sa valeur
    
    // TODO 6 : Tester si prixTTC est strictement égal à une valeur avec ==
    
    // TODO 7 : Utiliser un opérateur logique pour vérifier si le prix est entre 50 et 200
    
    // TODO 8 : Utiliser un cast pour effectuer une division décimale
    
    return 0;
}
```

## Résultat attendu

```
Prix HT : 100.00
TVA (20%) : 20.00
Prix TTC : 120.00
Est disponible : 1
Le prix TTC est strictement egal a 120.00 : 1
Le prix est compris entre 50 et 200 : 1
```

## Vérification

Dans le dossier de l'exercice :

```bash
gcc -Wall -Wextra -o calculatrice calculatrice.c
./calculatrice          # Linux / Mac
calculatrice.exe        # Windows
```

---
