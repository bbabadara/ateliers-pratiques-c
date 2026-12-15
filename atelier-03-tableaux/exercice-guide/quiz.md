# Quiz — Atelier 03 : Tableaux en C

## Questions

**Q1.** Quel est l'indice du premier élément d'un tableau en C ?
- [ ] 0
- [ ] 1
- [ ] -1
- [ ] Cela depend

**Q2.** Quelle propriete donne la taille d'un tableau en C ?
- [ ] `length()`
- [ ] `size()`
- [ ] `length`
- [ ] `sizeof(tableau) / sizeof(tableau[0])`

**Q3.** Quelle exception est lancee si on accede a un indice invalide ?
- [ ] `NullPointerException`
- [ ] `ArrayIndexOutOfBoundsException`
- [ ] Comportement indefini (Segmentation fault possible)
- [ ] `IndexOutOfBoundsException`

**Q4.** Quelle boucle est ideale pour parcourir tous les elements d'un tableau ?
- [ ] `for (int i = 0; i < n; i++)`
- [ ] `while`
- [ ] `do-while`
- [ ] Toutes les reponses ci-dessus

**Q5.** Quelle est la bonne facon de declarer un tableau d'entiers de taille 5 en C ?
- [ ] `int[] t = new int[5];`
- [ ] `int t[5];`
- [ ] `int t = new int[5];`
- [ ] `array<int> t(5);`

---

## Corrigé

| Question | Reponse | Explication |
|----------|---------|-------------|
| Q1 | **a)** `0` | En C, les indices de tableau commencent toujours a 0 |
| Q2 | **d)** `sizeof(tableau) / sizeof(tableau[0])` | C'est la maniere standard de calculer la taille d'un tableau statique en C |
| Q3 | **c)** Comportement indefini (Segmentation fault possible) | En C, il n'y a pas de verification automatique des limites de tableau |
| Q4 | **d)** Toutes les reponses ci-dessus | Toutes ces boucles peuvent parcourir un tableau |
| Q5 | **b)** `int t[5];` | Syntaxe correcte pour declarer un tableau d'entiers de taille 5 en C |

**Score :** 5/5 = Maitrise des tableaux en C