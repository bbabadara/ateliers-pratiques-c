# Exercice libre — Validation d'email et palindrome en C

## Énoncé

Écrivez un programme C qui valide une adresse email et vérifie si une chaîne est un palindrome.

## Ce que vous devez faire

1. Demandez à l'utilisateur de saisir une adresse email avec `scanf`.
2. Vérifiez que l'email contient un '@' et un '.' après le '@' avec `strchr`.
3. Affichez "Email valide" ou "Email invalide" selon le résultat.
4. Demandez à l'utilisateur de saisir une chaîne de caractères.
5. Vérifiez si cette chaîne est un palindrome (se lit de la même manière dans les deux sens, en ignorant la casse et les espaces).
6. Affichez "C'est un palindrome !" ou "Ce n'est pas un palindrome".

## Contraintes

- Utilisez `scanf` pour la saisie utilisateur.
- Utilisez les fonctions de la bibliothèque `string.h` pour la validation.
- Ignorez la casse et les espaces pour le test du palindrome.

## Exemple d'exécution

```
Entrez votre email : jean.dupont@example.com
Email valide

Entrez une chaîne : racecar
C'est un palindrome !
```

## Livrable attendu

Un fichier `validation.c` qui compile et s'exécute correctement.

Bonne chance !
