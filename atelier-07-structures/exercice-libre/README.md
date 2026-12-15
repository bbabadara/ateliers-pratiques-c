# Exercice libre — Gestion d'employés avec structures

## Énoncé

Concevez, sans squelette fourni, un système de gestion d'employés en C utilisant des structures.

## Fonctionnalités attendues

1. Déclarez une structure `Employe` avec : nom (char[50]), poste (char[50]), salaire (double), anciennete (int).
2. Créez un tableau de 5 employés et initialisez-le.
3. Affichez la liste complète des employés.
4. Calculez et affichez la masse salariale totale (somme des salaires).
5. Trouvez et affichez l'employé le plus ancien.
6. Augmentez le salaire de 10% pour tous les employés ayant plus de 5 ans d'ancienneté.

## Contraintes

- Utilisez des structures (`struct`) pour représenter les employés.
- Utilisez un tableau de structures pour stocker plusieurs employés.
- Affichez les salaires avec 2 décimales.

## Exemple d'exécution

```
=== GESTION DES EMPLOYÉS ===
1. Alice - Développeur - 4500.00 € - 5 ans
2. Bob - Designer - 3800.00 € - 3 ans
3. Charlie - Chef de projet - 6500.00 € - 8 ans
4. Diana - Analyste - 4200.00 € - 2 ans
5. Eve - DevOps - 5200.00 € - 4 ans

Masse salariale totale : 24000.00 €
Employé le plus ancien : Charlie (8 ans)

Après augmentation des anciens :
1. Alice - Développeur - 4950.00 € - 5 ans
2. Bob - Designer - 3800.00 € - 3 ans
3. Charlie - Chef de projet - 7150.00 € - 8 ans
4. Diana - Analyste - 4200.00 € - 2 ans
5. Eve - DevOps - 5720.00 € - 4 ans
```

## Livrable attendu

Un fichier `gestion_employes.c` qui compile et s'exécute correctement.

Bonne chance !
