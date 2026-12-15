# Atelier 06 — Pointeurs en C

## Objectifs

À la fin de cet atelier, vous serez capable de :

1. Comprendre ce qu'est un pointeur en C ;
2. Déclarer et initialiser un pointeur ;
3. Utiliser l'opérateur d'adresse `&` et l'opérateur de déréférencement `*` ;
4. Comprendre la relation entre pointeurs et tableaux ;
5. Utiliser les pointeurs comme paramètres de fonction (passage par référence) ;
6. Comprendre le pointeur NULL.

---

## 1. Qu'est-ce qu'un pointeur ?

Un pointeur est une variable qui contient l'adresse mémoire d'une autre variable.

```c
int age = 25;
int *p = &age;  // p contient l'adresse de age
```

---

## 2. Les opérateurs `&` et `*`

| Opérateur | Nom | Rôle |
|-----------|-----|------|
| `&` | Adresse de | Récupère l'adresse mémoire d'une variable |
| `*` | Déréférencement | Accède à la valeur pointée par un pointeur |

```c
int age = 25;
int *p = &age;

printf("%d\n", *p);  // Affiche 25 (déréférencement de p)
*p = 30;             // Modifie la valeur de age à 30 via le pointeur
printf("%d\n", age); // Affiche 30
```

---

## 3. Pointeurs et tableaux

En C, le nom d'un tableau est équivalent à l'adresse de son premier élément.

```c
int notes[] = {10, 20, 30};
int *p = notes;  // p pointe vers le premier élément

printf("%d\n", *p);      // Affiche 10
printf("%d\n", *(p + 1)); // Affiche 20
printf("%d\n", *(p + 2)); // Affiche 30
```

---

## 7. Exercices

### Exercice guidé

Voir le dossier `exercice-guide/`. Vous y trouverez un énoncé pas à pas pour manipuler des pointeurs en C.

### Exercice libre

Voir le dossier `exercice-libre/`. Énoncé autonome pour créer une fonction qui échange deux variables via des pointeurs.

### Quiz

Voir le dossier `exercice-guide/quiz.md`. 5 questions avec corrigé pour valider vos acquis.

---
