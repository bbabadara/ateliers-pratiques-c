# Exercice guidé — Gestion de livres avec structures

## Énoncé

Créez un programme C qui gère une bibliothèque de livres en utilisant des structures.

## Ce que vous devez faire

1. Déclarez une structure `Livre` avec les champs : `titre` (char[50]), `auteur` (char[50]), `annee` (int), `prix` (float), `disponible` (int).
2. Déclarez un tableau de 3 livres et initialisez-les avec des valeurs.
3. Affichez tous les livres avec leurs informations complètes.
4. Calculez et affichez la valeur totale du stock (somme de prix * quantite pour chaque livre).
5. Trouvez et affichez le livre le plus cher.

## Squelette à compléter

```c
#include <stdio.h>
#include <string.h>

// TODO 1 : Déclarer la structure Livre avec les champs : titre, auteur, annee, prix, quantite, disponible

// TODO 2 : Écrire une fonction afficherLivre(Livre l) qui affiche les informations d'un livre

// TODO 3 : Écrire une fonction calculerValeurTotale(Livre livres[], int n) qui retourne la valeur totale

// TODO 4 : Écrire une fonction trouverPlusCher(Livre livres[], int n) qui retourne l'index du livre le plus cher

int main() {
    // TODO 4 : Déclarer un tableau de 3 livres et les initialiser
    
    // TODO 5 : Afficher tous les livres
    
    // TODO 6 : Calculer et afficher la valeur totale du stock
    
    // TODO 7 : Trouver et afficher le livre le plus cher
    
    return 0;
}
```

## Résultat attendu

```
=== BIBLIOTHEQUE ===
1. 1984 - George Orwell (1949) - 12.50 € - Disponible
2. Le Petit Prince - Antoine de Saint-Exupéry (1943) - 9.90 € - Disponible
3. Fondation - Isaac Asimov (1951) - 14.00 € - Indisponible

Valeur totale du stock : 454.50 €

Livre le plus cher : Fondation par Isaac Asimov (1951) - 14.00 €
```

## Vérification

Dans le dossier de l'exercice :

```bash
gcc -Wall -Wextra -o bibliotheque bibliotheque.c
./bibliotheque
```

---
