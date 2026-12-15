# Exercice libre — Gestionnaire de notes personnelles

## Énoncé

Concevez, sans squelette fourni, un gestionnaire de notes personnelles avec persistance fichier.

## Fonctionnalités attendues

1. Un menu avec les options : ajouter une note, afficher toutes les notes, supprimer une note, quitter.
2. Les notes sont stockées dans un fichier `notes.txt` (une note par ligne).
3. Au démarrage, l'application charge automatiquement les notes depuis le fichier.
4. Chaque ajout ou suppression met à jour le fichier immédiatement.
5. Gestion propre des erreurs d'entrée/sortie.

## Contraintes

- Aucun squelette n'est fourni.
- Utilisez `fopen`, `fprintf`, `fgets`, `fclose`, `remove`, `rename` pour la gestion des fichiers.
- Gérez les erreurs d'ouverture de fichier.

## Exemple d'exécution

```
=== GESTIONNAIRE DE NOTES ===
1. Ajouter une note
2. Afficher toutes les notes
3. Supprimer une note
4. Quitter
Votre choix : 1
Entrez votre note : Acheter du pain
Note ajoutée !

=== GESTIONNAIRE DE NOTES ===
1. Ajouter une note
2. Afficher toutes les notes
3. Supprimer une note
4. Quitter
Votre choix : 2
1. Acheter du pain

=== GESTIONNAIRE DE NOTES ===
1. Ajouter une note
2. Afficher toutes les notes
3. Supprimer une note
4. Quitter
Votre choix : 3
Numéro de la note à supprimer : 1
Note supprimée !

=== GESTIONNAIRE DE NOTES ===
1. Ajouter une note
2. Afficher toutes les notes
3. Supprimer une note
4. Quitter
Votre choix : 4
Au revoir !
```

## Livrable attendu

Un fichier `gestionnaire_notes.c` qui compile et s'exécute correctement.

Bonne chance !
