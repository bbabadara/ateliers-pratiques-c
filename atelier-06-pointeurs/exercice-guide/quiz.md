# Quiz — Atelier 06 : Pointeurs en C

## Questions

**Q1.** Quel symbole permet d'obtenir l'adresse mémoire d'une variable ?
- [ ] `*`
- [ ] `&`
- [ ] `#`
- [ ] `%`

**Q2.** Quel symbole permet de déréférencer un pointeur (accéder à la valeur pointée) ?
- [ ] `&`
- [ ] `*`
- [ ] `->`
- [ ] `.`

**Q3.** Que contient un pointeur non initialisé ?
- [ ] 0
- [ ] NULL
- [ ] Une adresse aléatoire (adresse indéterminée)
- [ ] -1

**Q4.** Quelle fonction permet d'allouer de la mémoire dynamiquement en C ?
- [ ] `alloc()`
- [ ] `malloc()`
- [ ] `create()`
- [ ] `new()`

**Q5.** Quelle fonction permet de libérer la mémoire allouée dynamiquement ?
- [ ] `free()`
- [ ] `delete()`
- [ ] `remove()`
- [ ] `destroy()`

---

## Corrigé

| Question | Réponse | Explication |
|----------|---------|-------------|
| Q1 | **b)** `&` | L'opérateur `&` (adresse de) permet d'obtenir l'adresse mémoire d'une variable |
| Q2 | **b)** `*` | L'opérateur `*` (déréférencement) permet d'accéder à la valeur pointée par un pointeur |
| Q3 | **c)** Une adresse aléatoire | Un pointeur non initialisé contient une adresse indéterminée (valeur indéterminée) |
| Q4 | **b)** `malloc()` | `malloc` (memory allocation) alloue de la mémoire dynamiquement sur le tas |
| Q5 | **a)** `free()` | `free` libère la mémoire précédemment allouée par `malloc` |

**Score :** 5/5 = Maîtrise des pointeurs en C