# Exercice guide — Methodes : Calculatrice et conversions

## Enonce

Ecrivez un programme C qui contient plusieurs methodes pour effectuer des calculs.

## Ce que vous devez faire

1. Ecrivez une methode `additionner(int a, int b)` qui retourne la somme de deux entiers.
2. Ecrivez une methode `soustraire(int a, int b)` qui retourne la difference de deux entiers.
3. Ecrivez une methode `multiplier(int a, int b)` qui retourne le produit de deux entiers.
4. Ecrivez une methode `diviser(int a, int b)` qui retourne le resultat de la division (en `double`).
5. Dans la methode `main`, appelez chaque methode avec des valeurs de test et affichez les resultats.
6. Testez la surcharge de methode : creez deux methodes `calculerSurface` (une pour le carre, une pour le rectangle) — *Note : en C, la surcharge n'existe pas, utilisez des noms differents comme `calculerSurfaceCercle` et `calculerSurfaceRectangle`*.

## Squelette a completer

```c
#include <stdio.h>

// TODO 1 : Methode additionner(int a, int b) -> retourne int

// TODO 2 : Methode soustraire(int a, int b) -> retourne int

// TODO 3 : Methode multiplier(int a, int b) -> retourne int

// TODO 4 : Methode diviser(int a, int b) -> retourne double

// TODO 5 : Methode calculerSurfaceCercle(double rayon) -> retourne double

// TODO 6 : Methode calculerSurfaceRectangle(double largeur, double hauteur) -> retourne double

int main() {
    // TODO 7 : Appeler chaque methode avec des valeurs de test et afficher les resultats
    return 0;
}
```

## Resultat attendu

```
Addition de 5 et 3 = 8
Soustraction de 10 et 4 = 6
Multiplication de 6 et 7 = 42
Division de 10 par 4 = 2.50
Surface du cercle (cote 5) = 78.54
Surface du rectangle (4 x 6) = 24.00
```

## Verification

Dans le dossier de l'exercice :

```bash
gcc -Wall -Wextra -o methodes methodes.c
./methodes          # Linux / Mac
methodes.exe        # Windows
```

---
