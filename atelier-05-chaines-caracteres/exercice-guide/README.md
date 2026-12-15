# Exercice guidé — Manipulation de chaînes en C

## Énoncé

Écrivez un programme C qui manipule des chaînes de caractères.

## Ce que vous devez faire

1. Déclarez deux variables `char[]` : `prenom` et `nom` avec des valeurs de votre choix.
2. Concaténez-les pour former le nom complet avec un espace entre les deux.
3. Affichez le nom complet en majuscules et en minuscules (sans utiliser `toupper`/`tolower`, juste affichez les deux versions).
4. Vérifiez si le nom commence par une lettre donnée (ex: 'D') avec `strncmp` ou en comparant le premier caractère.
5. Vérifiez si le nom se termine par une lettre donnée (ex: 't') avec `strcmp` sur le dernier caractère.
6. Trouvez la position d'une lettre donnée dans le nom avec `strchr`.
7. Utilisez `sprintf` pour construire une phrase complète : "Bonjour, je m'appelle [Prénom] [Nom] et j'ai [âge] ans."

## Squelette à compléter

```c
#include <stdio.h>
#include <string.h>

int main() {
    // TODO 1 : Déclarer les variables prenom et nom avec des valeurs de votre choix
    
    // TODO 2 : Concaténer prenom et nom avec un espace entre les deux
    
    // TODO 3 : Afficher le nom complet en majuscules et en minuscules
    
    // TODO 4 : Vérifier si le nom commence par 'D' avec strncmp
    
    // TODO 5 : Vérifier si le nom se termine par 't' avec strncmp sur le dernier caractère
    
    // TODO 6 : Trouver la position de la lettre 'n' dans le nom avec strchr
    
    // TODO 7 : Utiliser sprintf pour construire la phrase complète
    
    return 0;
}
```

## Résultat attendu

```
Nom complet : Jean Dupont
En majuscules : JEAN DUPONT
En minuscules : jean dupont
Commence par 'D' : oui
Se termine par 't' : non
Position de 'n' : 2
Bonjour, je m'appelle Jean Dupont et j'ai 25 ans.
```

## Vérification

Dans le dossier de l'exercice :

```bash
gcc -Wall -Wextra -o manipulation manipulation.c
./manipulation
```

---
