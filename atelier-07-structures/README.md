# Atelier 07 — Structures et typedef en C

## Objectifs

À la fin de cet atelier, vous serez capable de :

1. Comprendre ce qu'est une `struct` en C ;
2. Déclarer et utiliser des structures pour regrouper des données de types différents ;
3. Accéder aux membres d'une structure avec l'opérateur `.` ;
4. Utiliser des pointeurs vers des structures avec l'opérateur `->` ;
5. Utiliser `typedef` pour créer des alias de types.

---

## 1. Les structures en C

Une structure (`struct`) permet de regrouper plusieurs variables de types différents sous un seul nom.

```c
struct Livre {
    char titre[50];
    char auteur[50];
    int annee;
    float prix;
    int disponible;
};
```

### Accès aux membres

```c
struct Livre livre1;
strcpy(livre1.titre, "1984");
strcpy(livre1.auteur, "George Orwell");
livre1.annee = 1949;
livre1.prix = 12.50;
livre1.disponible = 1;

printf("%s par %s (%d)\n", livre1.titre, livre1.auteur, livre1.annee);
```

---

## 2. Le mot-clé typedef

`typedef` permet de créer un alias pour un type existant, ce qui évite d'écrire `struct` à chaque déclaration :

```c
typedef struct {
    char titre[50];
    char auteur[50];
    int annee;
    float prix;
    int disponible;
} Livre;

// Utilisation simplifiée :
Livre livre1;
strcpy(livre1.titre, "1984");
```

---

## 3. Pointeurs vers des structures

```c
Livre livre1 = {"1984", "George Orwell", 1949, 12.50, 1};
Livre *ptr = &livre1;

printf("%s\n", livre1.titre);      // Accès direct
printf("%s\n", (*livre1).titre);   // Via pointeur avec déréférencement
printf("%s\n", ptr->titre);        // Via pointeur avec opérateur -> (recommandé)
```

---

## 7. Exercices

### Exercice guidé

Voir le dossier `exercice-guide/`. Vous y trouverez un énoncé pas à pas pour créer et utiliser des structures en C.

### Exercice libre

Voir le dossier `exercice-libre/`. Énoncé autonome pour créer un système de gestion d'employés.

### Quiz

Voir le dossier `exercice-guide/quiz.md`. 5 questions avec corrigé pour valider vos acquis.

---
