# Exercice libre — Calculatrice de formes geometriques en C

## Enonce

Ecrivez un programme C qui calcule l'aire et le perimetre de differentes formes geometriques.

## Ce que vous devez faire

1. Ecrivez une methode `calculerAireCercle(double rayon)` qui retourne l'aire d'un cercle (PI * r^2).
2. Ecrivez une methode `calculerPerimetreCercle(double rayon)` qui retourne le perimetre d'un cercle (2 * PI * r).
3. Ecrivez une methode `calculerAireRectangle(double largeur, double hauteur)` qui retourne l'aire d'un rectangle.
4. Ecrivez une methode `calculerPerimetreRectangle(double largeur, double hauteur)` qui retourne le perimetre d'un rectangle.
5. Dans la methode `main`, demandez a l'utilisateur de choisir une forme et saisissez les dimensions necessaires.
6. Affichez le resultat avec `printf` pour formater les nombres decimaux.

## Contraintes

- Utilisez `M_PI` de `<math.h>` pour la valeur de PI.
- Utilisez `scanf` pour la saisie utilisateur.
- Affichez les resultats avec 2 decimales.

## Exemple d'execution

```
=== CALCULATRICE DE FORMES ===
1. Cercle
2. Rectangle
Choix : 1
Rayon : 5
Aire : 78.54
Perimetre : 31.42
```

## Livrable attendu

Un fichier `CalculatriceFormes.c` qui compile et s'execute correctement.

Bonne chance !
