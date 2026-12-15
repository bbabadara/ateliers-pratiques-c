# Quiz — Atelier 05 : Chaînes de caractères en C

## Questions

**Q1.** Comment déclare-t-on une chaîne de caractères en C ?
- [ ] `String s = "Bonjour";`
- [ ] `char s[] = "Bonjour";`
- [ ] `string s = "Bonjour";`
- [ ] `text s = "Bonjour";`

**Q2.** Quel caractère termine obligatoirement une chaîne de caractères en C ?
- [ ] `'\0'`
- [ ] `'\n'`
- [ ] `'\t'`
- [ ] `'\00'`

**Q3.** Quelle fonction permet de copier une chaîne de caractères en C ?
- [ ] `copy()`
- [ ] `strcpy()`
- [ ] `copyString()`
- [ ] `duplicate()`

**Q4.** Quelle fonction permet de comparer le contenu de deux chaînes en C ?
- [ ] `s1 == s2`
- [ ] `strcmp(s1, s2)`
- [ ] `equals(s1, s2)`
- [ ] `compare(s1, s2)`

**Q5.** Quelle fonction permet de trouver la position de la première occurrence d'un caractère dans une chaîne ?
- [ ] `find()`
- [ ] `indexOf()`
- [ ] `strchr()`
- [ ] `locate()`

---

## Corrigé

| Question | Réponse | Explication |
|----------|---------|-------------|
| Q1 | **b)** `char s[] = "Bonjour";` | En C, une chaîne est un tableau de caractères |
| Q2 | **a)** `'\0'` | Le caractère nul termine toute chaîne en C |
| Q3 | **b)** `strcpy()` | La fonction `strcpy` de `<string.h>` copie une chaîne |
| Q4 | **b)** `strcmp(s1, s2)` | `strcmp` compare le contenu de deux chaînes |
| Q5 | **c)** `strchr()` | `strchr` trouve la première occurrence d'un caractère |

**Score :** 5/5 = Maîtrise des chaînes de caractères en C