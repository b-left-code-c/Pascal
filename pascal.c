#include <stdio.h>
#include <stdlib.h>


void pascal(unsigned (*tab)[10], unsigned taille) {
    for(unsigned i = 0;  i < taille; i++) {
        tab[i][0] = 1;
        printf("%u\t", tab[i][0]);
            for(unsigned j = 1; j < i + 1; j++) {
                tab[i][j] = tab[i-1][j-1] + tab[i-1][j];
                printf("%u\t", tab[i][j]);
            }
            printf("\n");
    }
}

int main(void) {
    unsigned N, tab[10][10] = {0};
    printf("Entrez la taille du triangle, qui est un nombre entier n et 0 < n <= 10 : ");
    int conversion = scanf("%u", &N);

    if(conversion != 1) {
        printf("Saisie invalide !");
        return EXIT_FAILURE;
    }else if(N > 10 || N <= 0) {
        printf("La taille doit être inférieur ou égale à 10");
        return EXIT_FAILURE;
    }
    pascal(tab, N);
    return 0;

}