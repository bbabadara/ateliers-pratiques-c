# Exercice guidé — Statistiques de notes en C

## Énoncé

Écrivez un programme C qui manipule un tableau de notes d'élèves.

## Ce que vous devez faire

1. Déclarez et initialisez un tableau `int notes[]` avec les valeurs `{12, 15, 8, 19, 11, 14, 7}`.
2. Affichez toutes les notes, une par ligne, avec une boucle `for`.
3. Calculez et affichez la moyenne de la classe (somme divisée par le nombre de notes).
4. Trouvez et affichez la note la plus élevée.
5. Trouvez et affichez la note la plus basse.
6. Comptez et affichez combien d'élèves ont une note supérieure ou égale à 10.

## Squelette à compléter

```c
#include <stdio.h>

int main() {
    // TODO 1 : Déclarer et initialiser le tableau notes avec {12, 15, 8, 19, 11, 14, 7}
    
    // TODO 2 : Afficher toutes les notes avec une boucle for
    
    // TODO 3 : Calculer la somme et la moyenne
    
    // TODO 4 : Trouver le maximum et le minimum
    
    // TODO 5 : Compter combien d'élèves ont une note >= 10
    
    // TODO 6 : Afficher les résultats
    
    return 0;
}
```

## Résultat attendu

```
12
15
8
19
11
14
7
Moyenne de la classe : 12.29
Note maximale : 19
Note minimale : 7
Nombre d'élèves avec une note >= 10 : 5
```

## Vérification

Dans le dossier de l'exercice :

```bash
gcc -Wall -Wextra -o statistiques statistiques.c
./statistiques         # Linux / Mac
statistiques.exe       # Windows
```

---
