# Exercice guidé — Carnet d'adresses avec persistance fichier

## Énoncé

Écrivez un programme C qui permet d'ajouter des contacts et de les sauvegarder dans un fichier texte.

## Ce que vous devez faire

1. Déclarez une structure `Contact` avec : `nom` (char[50]), `email` (char[50]), `telephone` (char[20]).
2. Créez un tableau de contacts et une variable pour suivre le nombre de contacts.
3. Au démarrage, chargez les contacts depuis le fichier `contacts.txt` s'il existe.
4. Affichez un menu avec les options : ajouter un contact, afficher tous les contacts, quitter.
5. Quand l'utilisateur ajoute un contact, sauvegardez-le immédiatement dans le fichier.
6. Quand l'utilisateur affiche les contacts, affichez tous les contacts stockés en mémoire.

## Squelette à compléter

```c
#include <stdio.h>
#include <string.h>

#define MAX_CONTACTS 100

typedef struct {
    char nom[50];
    char email[50];
    char telephone[20];
} Contact;

Contact contacts[MAX_CONTACTS];
int nbContacts = 0;

// TODO 1 : Fonction chargerContacts() - charge les contacts depuis contacts.txt
// TODO 2 : Fonction sauvegarderContact(Contact c) - ajoute un contact au fichier
// TODO 3 : Fonction afficherContacts() - affiche tous les contacts

int main() {
    // TODO 4 : Charger les contacts existants au démarrage
    
    int choix;
    do {
        printf("\n=== CARNET D'ADRESSES ===\n");
        printf("1. Ajouter un contact\n");
        printf("2. Afficher les contacts\n");
        printf("3. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);
        getchar(); // Consommer le retour de ligne
        
        if (choix == 1) {
            // TODO 5 : Demander nom et email, ajouter au tableau, sauvegarder
        } else if (choix == 2) {
            // TODO 6 : Afficher tous les contacts
        }
    } while (choix != 3);
    
    return 0;
}
```

## Résultat attendu

```
=== CARNET D'ADRESSES ===
1. Ajouter un contact
2. Afficher les contacts
3. Quitter
Votre choix : 1
Nom : Jean Dupont
Email : jean.dupont@example.com
Contact ajouté !

=== CARNET D'ADRESSES ===
1. Ajouter un contact
2. Afficher les contacts
3. Quitter
Votre choix : 2
Jean Dupont - jean.dupont@example.com

=== CARNET D'ADRESSES ===
1. Ajouter un contact
2. Afficher les contacts
3. Quitter
Votre choix : 3
Au revoir !
```

## Vérification

Dans le dossier de l'exercice :

```bash
gcc -Wall -Wextra -o carnet carnet.c
./carnet
```

---
