# Exercice libre — Gestion dynamique d'une liste de contacts

## Énoncé

Concevez, sans squelette fourni, un gestionnaire de contacts avec allocation dynamique de mémoire.

## Fonctionnalités attendues

1. Un menu avec les options : ajouter un contact, afficher tous les contacts, supprimer un contact, quitter.
2. Les contacts sont stockés dans un tableau dynamique qui grandit à mesure qu'on ajoute des contacts.
3. Chaque contact possède : nom, email, téléphone.
4. Au démarrage, l'application peut charger les contacts depuis un fichier (optionnel).
5. Chaque ajout ou suppression met à jour le fichier immédiatement.

## Contraintes

- Aucun squelette n'est fourni.
- Utilisez `malloc`, `realloc`, `free` pour la gestion dynamique de la mémoire.
- Utilisez `fopen`, `fprintf`, `fscanf`, `fclose` pour la persistance dans un fichier.
- Gérez les erreurs d'allocation mémoire.

## Exemple d'exécution

```
=== GESTIONNAIRE DE CONTACTS ===
1. Ajouter un contact
2. Afficher tous les contacts
3. Supprimer un contact
4. Quitter
Votre choix : 1
Nom : Jean Dupont
Email : jean@example.com
Telephone : 0123456789
Contact ajouté !

=== GESTIONNAIRE DE CONTACTS ===
1. Ajouter un contact
2. Afficher tous les contacts
3. Supprimer un contact
4. Quitter
Votre choix : 2
1. Jean Dupont - jean@example.com - 0123456789

=== GESTIONNAIRE DE CONTACTS ===
1. Ajouter un contact
2. Afficher tous les contacts
3. Supprimer un contact
4. Quitter
Votre choix : 3
Numero du contact a supprimer : 1
Contact supprime !

=== GESTIONNAIRE DE CONTACTS ===
1. Ajouter un contact
2. Afficher tous les contacts
3. Supprimer un contact
4. Quitter
Votre choix : 4
Au revoir !
```

## Livrable attendu

Un fichier `gestion_contacts.c` qui compile et s'exécute correctement.

Bonne chance !
