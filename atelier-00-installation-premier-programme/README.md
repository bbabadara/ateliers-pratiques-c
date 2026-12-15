# Atelier 00 — Installation et premier programme en C

## Objectifs

À la fin de cet atelier, vous serez capable de :

1. Installer un compilateur C (GCC) ;
2. Écrire un premier programme C avec la fonction `main` ;
3. Compiler un programme C avec `gcc` ;
4. Exécuter un programme compilé ;
5. Afficher du texte à l'écran avec `printf` ;
6. Lire une saisie utilisateur avec `scanf`.

---

## 1. Installer un compilateur C (GCC)

### Windows
- Téléchargez **MinGW-w64** depuis https://www.mingw-w64.org/
- Ou utilisez **Code::Blocks** qui inclut déjà GCC
- Ajoutez le dossier `bin` de MinGW à votre `PATH`

### Linux (Ubuntu/Debian)
```bash
sudo apt update
sudo apt install build-essential
```

### macOS
```bash
xcode-select --install
```

Vérifiez l'installation :
```bash
gcc --version
```

---

## 2. Votre premier programme en C

Créez un fichier `main.c` :

```c
#include <stdio.h>

int main() {
    printf("Bonjour le monde !\n");
    return 0;
}
```

### Explication ligne par ligne

| Élément | Rôle |
|---------|------|
| `#include <stdio.h>` | Inclut la bibliothèque standard d'entrée/sortie pour utiliser `printf` |
| `int main()` | Point d'entrée du programme. C'est ici que l'exécution commence |
| `{ ... }` | Délimite le corps de la fonction |
| `printf("...")` | Affiche du texte à l'écran |
| `\n` | Saute à la ligne |
| `return 0;` | Indique que le programme s'est terminé sans erreur |

---

## 3. Compiler et exécuter

Dans le dossier contenant le fichier `main.c` :

```bash
# 1. Compilation : transforme le .c en exécutable
gcc main.c -o mon_programme

# 2. Exécution : lance le programme compilé
./main          # Linux / macOS
mon_programme.exe  # Windows
```

Résultat attendu :

```
Bonjour le monde !
```

---

## 3. Exemple complet : informations personnelles

```c
#include <stdio.h>

int main() {
    char nom[] = "Dupont";
    char prenom[] = "Jean";
    int age = 30;
    double taille = 1.75;
    
    printf("Nom : %s\n", nom);
    printf("Prenom : %s\n", prenom);
    printf("Age : %d ans\n", age);
    printf("Taille : %.2f m\n", taille);
    
    return 0;
}
```

---

## 5. Exercices

### Exercice guidé

Voir le dossier `exercice-guide/`. Vous y trouverez un énoncé pas à pas pour créer votre premier programme C.

### Exercice libre

Voir le dossier `exercice-libre/`. Énoncé autonome pour pratiquer les variables, types et opérateurs.

### Quiz

Voir le dossier `exercice-guide/quiz.md`. 5 questions avec corrigé pour valider vos acquis.

---
