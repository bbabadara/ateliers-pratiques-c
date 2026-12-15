# Atelier 05 — Chaînes de caractères en C

## Objectifs

À la fin de cet atelier, vous serez capable de :

1. Comprendre ce qu'est une chaîne de caractères en C (tableau de `char` terminé par `\0`) ;
2. Utiliser les fonctions de la bibliothèque `<string.h>` : `strlen`, `strcpy`, `strcat`, `strcmp`, `strchr`, `strstr` ;
3. Comprendre que les chaînes sont des tableaux de caractères ;
4. Manipuler des chaînes avec des boucles ;
5. Comprendre la différence entre `char[]` et `char*` (pointeur vers chaîne) ;
6. Utiliser `sprintf` pour formater des chaînes.

---

## 1. Les chaînes de caractères en C

En C, il n'existe pas de type `String` dédié. Une chaîne de caractères est un **tableau de caractères** (`char[]`) terminé par le caractère nul `'\0'` (valeur 0), appelé caractère de terminaison.

```c
char nom[] = "Dupont";  // Équivalent à {'D', 'u', 'p', 'o', 'n', 't', '\0'}
```

Le compilateur ajoute automatiquement le `'\0'` à la fin.

---

## 2. Fonctions de la bibliothèque `<string.h>`

| Fonction | Rôle | Exemple |
|----------|------|---------|
| `strlen(s)` | Longueur de la chaîne | `strlen("Bonjour")` → 7 |
| `strcpy(dest, src)` | Copie une chaîne | `strcpy(dest, "Bonjour");` |
| `strcat(dest, src)` | Concatène deux chaînes | `strcat(dest, " monde");` |
| `strcmp(s1, s2)` | Compare deux chaînes | `strcmp("abc", "abc")` → 0 |
| `strchr(s, c)` | Trouve la première occurrence d'un caractère | `strchr("Bonjour", 'j')` |
| `strstr(s1, s2)` | Trouve la première occurrence d'une sous-chaîne | `strstr("Bonjour", "jour")` |

---

## 7. Exercices

### Exercice guidé

Voir le dossier `exercice-guide/`. Vous y trouverez un énoncé pas à pas pour manipuler des chaînes de caractères en C.

### Exercice libre

Voir le dossier `exercice-libre/`. Énoncé autonome pour valider un email et vérifier un palindrome.

### Quiz

Voir le dossier `exercice-guide/quiz.md`. 5 questions avec corrigé pour valider vos acquis.

---
