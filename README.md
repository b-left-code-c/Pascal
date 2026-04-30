# Triangle de Pascal

Un programme en langage C qui génère et affiche le triangle de Pascal jusqu'à une taille donnée par l'utilisateur.

## Description

Le triangle de Pascal est une disposition triangulaire de nombres dans laquelle chaque nombre est la somme des deux nombres situés au-dessus de lui. La formule utilisée est la suivante :

```
tab[i][j] = tab[i-1][j-1] + tab[i-1][j]
```

Exemple pour N = 5 :

```
1
1    1
1    2    1
1    3    3    1
1    4    6    4    1
```

## Utilisation

Le programme demande à l'utilisateur d'entrer une taille N comprise entre 0 et 20, puis affiche le triangle de Pascal correspondant.

```
Entrez la taille du triangle, qui est un nombre entier n et 0 < n <= 20 : 5
1
1    1
1    2    1
1    3    3    1
1    4    6    4    1
```

## Compilation

```bash
gcc -Wall -Wextra -pedantic -std=c11 main.c -o pascal
```

## Contraintes

- La taille N doit être un entier compris entre 0 et 20.
- Une saisie invalide ou une taille supérieure à 10 ou inférieure ou égale à 0 provoque l'arrêt du programme avec un message d'erreur.

## A propos

Projet réalisé dans le cadre de l'apprentissage du langage C, suivant le cours Le langage C sur Zeste de Savoir.