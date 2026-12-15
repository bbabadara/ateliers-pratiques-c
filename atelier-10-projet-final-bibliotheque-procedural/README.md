# Atelier 12 — Projet final : Bibliothèque numérique (C pur)

## Objectifs

À la fin de cet atelier, vous aurez construit une application complète de gestion de bibliothèque en **Java pur** (sans framework), en appliquant toutes les notions vues dans les 11 ateliers précédents :

- Variables, types et opérateurs
- Structures de contrôle
- Tableaux
- Méthodes
- Chaînes de caractères
- Saisie clavier (Scanner)
- Fichiers (persistance)
- Exceptions
- Collections (ArrayList)
- Dates et heures
- Enums et Math

## Fonctionnalités attendues

| Domaine | Fonctionnalités |
|---------|---------------|
| Livres | Ajouter, lister, rechercher, supprimer, consulter les livres disponibles |
| Emprunts | Emprunter un livre, retourner un livre, consulter les emprunts en cours |
| Utilisateurs | Créer un utilisateur, consulter la liste des utilisateurs |
| Règles métier | Max 3 emprunts par lecteur, livre indisponible, pas de doublon |
| Persistance | Sauvegarde et chargement des données dans des fichiers texte |
| Menu console | Interface texte avec `Scanner` |

## Entités

| Entité | Attributs |
|--------|-----------|
| Utilisateur | id, nom, email, role (ADMIN/LECTEUR) |
| Livre | id, isbn, titre, auteur, categorie, quantite, disponible |
| Emprunt | id, utilisateurId, livreId, dateEmprunt, dateRetourPrevu, dateRetour, statut |

## Architecture attendue

Le projet doit être organisé en couches :

```
bibliotheque-simple/
├── Main.java              # Point d'entrée avec menu console
├── modeles/               # Classes de données (Utilisateur, Livre, Emprunt)
├── services/              # Logique métier (GestionLivres, GestionEmprunts, GestionUtilisateurs)
├── repositories/          # Accès aux fichiers (sauvegarde/chargement)
└── utils/                 # Utilitaires (lecture clavier, formatage)
```

## Règles métier

1. Un lecteur ne peut pas avoir plus de 3 emprunts en cours simultanément.
2. Un livre indisponible (quantité = 0) ne peut pas être emprunté.
3. Un lecteur ne peut pas emprunter le même livre deux fois en même temps.
4. Lors d'un retour, le livre redevient disponible.

## Étapes de réalisation

### Étape 1 : Modèles de données

Créez les classes `Utilisateur`, `Livre` et `Emprunt` avec leurs attributs, constructeurs, getters, setters et méthode `toString()`.

### Étape 2 : Persistance fichier

Créez des classes pour sauvegarder et charger les données depuis des fichiers texte (`utilisateurs.txt`, `livres.txt`, `emprunts.txt`).

### Étape 3 : Services métier

Créez les services pour gérer les livres, les utilisateurs et les emprunts avec les règles métier.

### Étape 4 : Menu console

Créez le menu principal avec `Scanner` qui permet de naviguer entre les différentes fonctionnalités.

### Étape 5 : Tests et ajustements

Testez toutes les fonctionnalités et corrigez les bugs.

## Étapes de réalisation

### Étape 1 : Modèles de données

Créez les classes `Utilisateur`, `Livre` et `Emprunt` avec leurs attributs, constructeurs, getters, setters et méthode `toString()`.

### Étape 2 : Persistance fichier

Créez des classes pour sauvegarder et charger les données depuis des fichiers texte (`utilisateurs.txt`, `livres.txt`, `emprunts.txt`).

### Étape 3 : Services métier

Créez les services pour gérer les livres, les utilisateurs et les emprunts avec les règles métier.

### Étape 4 : Menu console

Créez le menu principal avec `Scanner` qui permet de naviguer entre les différentes fonctionnalités.

### Étape 5 : Tests et ajustements

Testez toutes les fonctionnalités et corrigez les bugs.

## Livrable attendu

Un dossier `bibliotheque-simple/` contenant tous les fichiers `.java` du projet, qui compile et s'exécute correctement avec `javac *.java` puis `java Main`.

---
