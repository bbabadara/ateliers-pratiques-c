# Quiz — Atelier 09 : Mémoire dynamique en C

## Questions

**Q1.** Quelle fonction permet d'allouer de la mémoire dynamiquement en C ?
- [ ] `alloc()`
- [ ] `malloc()`
- [ ] `create()`
- [ ] `new()`

**Q2.** Quelle fonction permet de libérer la mémoire allouée dynamiquement ?
- [ ] `free()`
- [ ] `delete()`
- [ ] `remove()`
- [ ] `destroy()`

**Q3.** Quelle valeur retourne `malloc()` si l'allocation échoue ?
- [ ] `0`
- [ ] `NULL`
- [ ] `-1`
- [ ] `false`

**Q4.** Quelle fonction permet de redimensionner une zone mémoire allouée ?
- [ ] `resize()`
- [ ] `realloc()`
- [ ] `resize_memory()`
- [ ] `extend()`

**Q5.** Que se passe-t-il si on oublie d'appeler `free()` sur une mémoire allouée avec `malloc()` ?
- [ ] Rien de grave
- [ ] Une fuite de mémoire (memory leak)
- [ ] Le programme plante immédiatement
- [ ] La mémoire est automatiquement libérée à la fin du programme

---

## Corrigé

| Question | Réponse | Explication |
|----------|---------|-------------|
| Q1 | **b)** `malloc()` | `malloc` (memory allocation) alloue de la mémoire dynamiquement sur le tas |
| Q2 | **a)** `free()` | `free` libère la mémoire précédemment allouée par `malloc` |
| Q3 | **b)** `NULL` | `malloc` retourne `NULL` si l'allocation échoue |
| Q4 | **b)** `realloc()` | `realloc` permet de redimensionner une zone mémoire déjà allouée |
| Q5 | **b)** Une fuite de mémoire (memory leak) | La mémoire n'est pas libérée et reste occupée jusqu'à la fin du programme |

**Score :** 5/5 = Maîtrise de la mémoire dynamique en C