# Exercice guidé — Premier programme en C

## Énoncé

Écrivez un programme C qui affiche vos informations personnelles.

## Ce que vous devez faire

1. Créez un fichier `main.c`.
2. Déclarez des variables pour votre nom, prénom, âge et taille.
3. Affichez ces informations avec `printf`.
4. Affichez une phrase complète qui résume vos informations.

## Squelette à compléter

```c
#include <stdio.h>

int main() {
    // TODO 1 : Déclarer les variables prenom, nom, age, taille
    
    // TODO 2 : Afficher les informations avec printf
    
    // TODO 3 : Afficher une phrase complete qui resume vos informations
    
    return 0;
}
```

## Résultat attendu

```
Nom : Dupont
Prenom : Jean
Age : 25 ans
Taille : 1.75 m
Initiale du prenom : J

Bonjour, je m'appelle Jean Dupont, j'ai 25 ans et je mesure 1.75 m.
```

## Vérification

Dans le dossier de l'exercice :

```bash
gcc -Wall -Wextra -o main main.c
./main          # Linux / Mac
main.exe        # Windows
```

---
