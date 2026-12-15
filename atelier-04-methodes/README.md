# Atelier 04 — Fonctions en C

## Objectifs

À la fin de cet atelier, vous serez capable de :

1. Declarer et appeler une fonction en C ;
2. Utiliser des parametres et des valeurs de retour ;
3. Comprendre le passage d'arguments par valeur ;
4. Declarer un prototype de fonction (declaration anticipate) ;
5. Comprendre la portee des variables (locale vs globale).

---

## 1. Les fonctions en C

Une fonction encapsule une portion de code reutilisable.

### Syntaxe

```c
typeRetour nomFonction(liste des parametres) {
    // corps de la fonction
    return valeur; // obligatoire si typeRetour != void
}
```

### Methode sans retour (`void`)

```c
void afficherMessage(char *message) {
    printf("Message : %s\n", message);
}
```

Appel :
```c
afficherMessage("Bonjour");
```

### Methode avec retour

```c
int additionner(int a, int b) {
    return a + b;
}
```

Appel :
```c
int resultat = additionner(5, 3);  // resultat vaut 8
```

---

## 2. Declaration anticipate (prototype)

En C, une fonction doit etre declaree avant d'etre utilisee, ou on doit utiliser un prototype :

```c
int additionner(int a, int b);  // Prototype

int main() {
    int r = additionner(5, 3);  // OK car le prototype est declare avant
    return 0;
}

int additionner(int a, int b) {
    return a + b;
}
```

---

## 3. Passage d'arguments par valeur

En C, les arguments sont passés **par valeur** :

```c
void modifier(int x) {
    x = 99; // modifie seulement la copie locale
}

int nombre = 10;
modifier(nombre);
printf("%d\n", nombre); // affiche toujours 10
```

---

## 7. Exercices

### Exercice guide

Voir le dossier `exercice-guide/`. Vous y trouverez un enonce pas a pas pour creer et utiliser des fonctions en C.

### Exercice libre

Voir le dossier `exercice-libre/`. Enonce autonome pour calculer l'aire et le perimetre de formes geometriques.

### Quiz

Voir le dossier `exercice-guide/quiz.md`. 5 questions avec corrigé pour valider vos acquis.

---
