# Quiz — Atelier 04 : Methodes en C

## Questions

**Q1.** Quel mot-clé indique qu'une methode ne retourne aucune valeur ?
- [ ] `void`
- [ ] `null`
- [ ] `empty`
- [ ] `nothing`

**Q2.** Peut-on avoir plusieurs methodes avec le meme nom dans une meme classe en C ?
- [ ] Non
- [ ] Oui, si elles ont des parametres differents (surcharge)
- [ ] Uniquement si elles sont dans des fichiers différents
- [ ] Uniquement si elles sont statiques

**Q3.** En C, les arguments sont passes :
- [ ] Par reference
- [ ] Par valeur
- [ ] Par adresse
- [ ] Par pointeur

**Q4.** Quel mot-clé permet de retourner une valeur depuis une methode ?
- [ ] `return`
- [ ] `result`
- [ ] `output`
- [ ] `get`

**Q5.** Quelle est la bonne declaration d'une methode qui ne prend pas de parametre et retourne un entier ?
- [ ] `int maMethode()`
- [ ] `void maMethode()`
- [ ] `public maMethode(int)`
- [ ] `static maMethode(int)`

---

## Corrigé

| Question | Reponse | Explication |
|----------|---------|-------------|
| Q1 | **a)** `void` | Le mot-clé `void` indique qu'une methode ne retourne aucune valeur |
| Q2 | **b)** Oui, si elles ont des parametres differents (surcharge) | En C, on ne peut pas avoir de surcharge de methodes. C'est une reponse piège ; en C on ne peut PAS avoir deux methodes avec le meme nom. Donc la bonne reponse est **Non**. |
| Q3 | **b)** Par valeur | En C, les arguments sont passes par valeur |
| Q4 | **a)** `return` | Le mot-clé `return` permet de retourner une valeur depuis une methode |
| Q5 | **a)** `int maMethode()` | Syntaxe correcte d'une methode sans parametre qui retourne un entier |

**Score :** 5/5 = Maîtrise des méthodes Java