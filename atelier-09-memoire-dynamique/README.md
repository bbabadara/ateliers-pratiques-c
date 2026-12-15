# Atelier 09 — Mémoire dynamique en C

## Objectifs

À la fin de cet atelier, vous serez capable de :

1. Comprendre la différence entre allocation statique et dynamique de mémoire ;
2. Utiliser `malloc` pour allouer de la mémoire dynamiquement ;
3. Utiliser `calloc` pour allouer et initialiser à zéro ;
4. Utiliser `realloc` pour redimensionner une zone mémoire allouée ;
5. Utiliser `free` pour libérer la mémoire allouée ;
6. Comprendre les fuites de mémoire (memory leaks) et comment les éviter.

---

## 1. La mémoire en C

En C, la mémoire est gérée de trois manières :

| Type | Emplacement | Durée de vie | Exemple |
|------|-------------|--------------|---------|
| Statique | Segment de données | Durée de vie du programme | Variables globales |
| Automatique (pile) | Pile (stack) | Durée de vie du bloc `{ }` | Variables locales |
| Dynamique (tas) | Tas (heap) | Durée de vie contrôlée par le programmeur | `malloc`, `calloc`, `realloc` |

---

## 2. `malloc` - Allocation dynamique

```c
#include <stdlib.h>

int *tab = malloc(n * sizeof(int));  // Alloue n entiers
if (tab == NULL) {
    // Échec de l'allocation
}
```

---

## 3. `calloc` - Allocation avec initialisation à zéro

```c
int *tab = calloc(n, sizeof(int));  // Alloue n entiers et initialise à 0
```

---

## 4. `realloc` - Redimensionnement

```c
tab = realloc(tab, nouvelleTaille * sizeof(int));
```

---

## 5. `free` - Libération de la mémoire

```c
free(tab);
tab = NULL;  // Bonne pratique : remettre le pointeur à NULL après free
```

---

## 7. Exercices

### Exercice guidé

Voir le dossier `exercice-guide/`. Vous y trouverez un énoncé pas à pas pour gérer une allocation dynamique en C.

### Exercice libre

Voir le dossier `exercice-libre/`. Énoncé autonome pour créer un tableau dynamique de notes.

### Quiz

Voir le dossier `exercice-guide/quiz.md`. 5 questions avec corrigé pour valider vos acquis.

---
