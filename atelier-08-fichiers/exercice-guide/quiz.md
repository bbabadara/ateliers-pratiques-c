# Quiz — Atelier 08 : Fichiers en C

## Questions

**Q1.** Quelle fonction permet d'ouvrir un fichier en C ?
- [ ] `open()`
- [ ] `fopen()`
- [ ] `file_open()`
- [ ] `create_file()`

**Q2.** Quel mode d'ouverture permet d'écrire dans un fichier en écrasant son contenu s'il existe déjà ?
- [ ] `"r"`
- [ ] `"w"`
- [ ] `"a"`
- [ ] `"r+"`

**Q3.** Quelle fonction permet de lire une ligne complète depuis un fichier ?
- [ ] `fread()`
- [ ] `fscanf()`
- [ ] `fgets()`
- [ ] `getc()`

**Q4.** Quelle fonction permet de fermer un fichier ouvert ?
- [ ] `close()`
- [ ] `fclose()`
- [ ] `fin()`
- [ ] `end()`

**Q5.** Quelle valeur retourne `fopen()` si le fichier ne peut pas être ouvert ?
- [ ] `0`
- [ ] `NULL`
- [ ] `-1`
- [ ] `false`

---

## Corrigé

| Question | Réponse | Explication |
|----------|---------|-------------|
| Q1 | **b)** `fopen()` | La fonction `fopen` de `<stdio.h>` permet d'ouvrir un fichier |
| Q2 | **b)** `"w"` | Le mode `"w"` ouvre un fichier en écriture et écrase son contenu s'il existe |
| Q3 | **c)** `fgets()` | `fgets` lit une ligne complète depuis un fichier |
| Q4 | **b)** `fclose()` | `fclose` ferme un fichier ouvert par `fopen` |
| Q5 | **b)** `NULL` | `fopen` retourne `NULL` si le fichier ne peut pas être ouvert |

**Score :** 5/5 = Maîtrise des fichiers en C