# Atelier 01 — Variables, types et opérateurs

## Objectifs

À la fin de cet atelier, vous serez capable de :

1. Déclarer et utiliser des variables en C ;
2. Connaître les types primitifs (`int`, `double`, `boolean` n'existe pas en C, on utilise `int` pour les booléens, `char`) ;
3. Utiliser les opérateurs arithmétiques, de comparaison et logiques ;
4. Comprendre la division entière vs division décimale ;
5. Utiliser les casts (conversions de type) ;
6. Utiliser `printf` et `scanf` pour l'entrée/sortie.

---

## 1. Les variables en C

C est un langage **statiquement typé** : chaque variable a un type déclaré qui ne change pas.

| Type | Mot-clé | Taille typique | Exemple |
|------|---------|---------------|---------|
| Entier | `int` | 4 octets | `int age = 25;` |
| Décimal | `double` | 8 octets | `double prix = 19.99;` |
| Caractère | `char` | 1 octet | `char initiale = 'A';` |
| Chaîne | `char[]` | Variable | `char nom[] = "Dupont";` |

```c
int age = 25;
double taille = 1.75;
char initiale = 'A';
char nom[] = "Dupont";  // Les chaînes sont des tableaux de caractères
```

---

## 2. Les opérateurs arithmétiques

| Opérateur | Nom | Exemple | Résultat |
|-----------|-----|---------|----------|
| `+` | Addition | `5 + 3` | `8` |
| `-` | Soustraction | `10 - 4` | `6` |
| `*` | Multiplication | `6 * 7` | `42` |
| `/` | Division | `10 / 3` | `3` (division entière si les deux sont `int`) |
| `%` | Modulo (reste) | `10 % 3` | `1` |

### Division entière vs division décimale

```c
int a = 10, b = 3;
printf("%d\n", a / b);      // Affiche 3 (division entière)
printf("%.2f\n", (double)a / b);  // Affiche 3.33 (cast pour forcer la division décimale)
```

---

## 3. Les opérateurs de comparaison

| Opérateur | Signification | Exemple | Résultat |
|-----------|---------------|---------|----------|
| `==` | Égal à | `5 == 5` | `1` (vrai) |
| `!=` | Différent de | `5 != 3` | `1` (vrai) |
| `<` | Strictement inférieur | `5 < 3` | `0` (faux) |
| `>` | Strictement supérieur | `5 > 3` | `1` (vrai) |
| `<=` | Inférieur ou égal | `5 <= 5` | `1` (vrai) |
| `>=` | Supérieur ou égal | `5 >= 3` | `1` (vrai) |

**Attention :** En C, `true` vaut `1` et `false` vaut `0`. Il n'y a pas de type `boolean` natif (avant C99 avec `<stdbool.h>`).

---

## 4. Les opérateurs logiques

| Opérateur | Nom | Exemple | Résultat |
|-----------|-----|---------|----------|
| `&&` | ET logique | `1 && 0` | `0` (faux) |
| `\|\|` | OU logique | `1 \|\| 0` | `1` (vrai) |
| `!` | NON logique | `!1` | `0` (faux) |

---

## 5. Exemple complet : calculatrice simple

```c
#include <stdio.h>

int main() {
    int a = 15;
    int b = 4;
    
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %.2f\n", a, b, (double)a / b);
    printf("%d %% %d = %d\n", a, b, a % b);
    
    return 0;
}
```

---

## 7. Exercices

### Exercice guidé

Voir le dossier `exercice-guide/`. Vous y trouverez un énoncé pas à pas pour pratiquer les variables, types et opérateurs en C.

### Exercice libre

Voir le dossier `exercice-libre/`. Énoncé autonome pour calculer le prix TTC d'un produit.

### Quiz

Voir le dossier `exercice-guide/quiz.md`. 5 questions avec corrigé pour valider vos acquis.

---
