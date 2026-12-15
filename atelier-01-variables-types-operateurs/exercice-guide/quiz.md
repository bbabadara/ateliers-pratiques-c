# Quiz — Atelier 01 : Variables, types et opérateurs en C

## Questions

**Q1.** Quel mot-clé déclare une constante en C ?
- [ ] `final`
- [ ] `const`
- [ ] `static`
- [ ] `readonly`

**Q2.** Quel est le résultat de `10 / 3` si les deux opérandes sont des `int` ?
- [ ] `3.333`
- [ ] `3`
- [ ] `4`
- [ ] `3.0`

**Q3.** Quelle est la bonne façon de comparer le contenu de deux chaînes de caractères en C ?
- [ ] `s1 == s2`
- [ ] `strcmp(s1, s2) == 0`
- [ ] `s1.equals(s2)`
- [ ] `s1.compareTo(s2) == 0`

**Q4.** Quel est le résultat de `true && false` en C (avec `stdbool.h`) ?
- [ ] `true`
- [ ] `false`
- [ ] `1`
- [ ] `-1`

**Q5.** Quel est le résultat de `(double) 10 / 3` en C ?
- [ ] `3`
- [ ] `3.3333333333333335`
- [ ] `4`
- [ ] `3.0`

---

## Corrigé

| Question | Réponse | Explication |
|----------|---------|-------------|
| Q1 | **c)** `const` | Le mot-clé `const` rend une variable immuable (constante) |
| Q2 | **b)** `3` | La division entière entre deux `int` donne un `int` en C |
| Q3 | **b)** `strcmp(s1, s2) == 0` | En C, on ne compare pas les chaînes avec `==`, on utilise `strcmp()` de `<string.h>` |
| Q4 | **b)** `false` (ou `0`) | En C sans `stdbool.h`, `false` vaut `0` |
| Q5 | **b)** `3.3333333333333335` | Le cast `(double)` force une division décimale |

**Score :** 5/5 = Maîtrise des variables, types et opérateurs en C