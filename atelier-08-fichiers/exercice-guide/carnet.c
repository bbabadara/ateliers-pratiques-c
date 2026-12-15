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