# Quiz — Atelier 07 : Structures en C

## Questions

**Q1.** Quel mot-clé définit une structure en C ?
- [ ] `struct`
- [ ] `class`
- [ ] `struct`
- [ ] `record`

**Q2.** Quel opérateur permet d'accéder aux membres d'une structure ?
- [ ] `.`
- [ ] `->`
- [ ] `->`
- [ ] `[]`

**Q3.** Quel opérateur permet d'accéder aux membres d'une structure via un pointeur ?
- [ ] `.`
- [ ] `->`
- [ ] `*`
- [ ] `&`

**Q4.** Quel mot-clé permet de créer un alias pour un type existant ?
- [ ] `typedef`
- [ ] `using`
- [ ] `using namespace`
- [ ] `#define`

**Q5.** Quelle est la bonne façon de déclarer une variable de type structure en C ?
- [ ] `struct Livre livre1;`
- [ ] `Livre livre1;` (si typedef utilisé)
- [ ] `new Livre();`
- [ ] `Livre livre1 = new Livre();`

---

## Corrigé

| Question | Réponse | Explication |
|----------|---------|-------------|
| Q1 | **a)** `struct` | Le mot-clé `struct` définit une structure en C |
| Q2 | **a)** `.` | L'opérateur `.` accède aux membres d'une structure |
| Q3 | **b)** `->` | L'opérateur `->` accède aux membres d'une structure via un pointeur |
| Q4 | **a)** `typedef` | `typedef` crée un alias pour un type existant |
| Q5 | **a)** `struct Livre livre1;` (et aussi `Livre livre1;` si typedef utilisé) | En C, on peut déclarer avec `struct Livre livre1;` ou `Livre livre1;` si un typedef a été défini |

**Score :** 5/5 = Maîtrise des structures C