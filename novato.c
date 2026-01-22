#include <stdio.h>

int main() {


    int casasTorre = 5;

    printf("Torre:\n");
    for (int i = 1; i <= casasTorre; i++) {
        printf("Direita\n");
    }

    printf("\n");


    int casasBispo = 5;
    int b = 1;

    printf("Bispo:\n");
    while (b <= casasBispo) {
        printf("Cima Direita\n");
        b++;
    }

    printf("\n");


    int casasRainha = 8;
    int r = 1;

    printf(" Rainha:\n");
    do {
        printf("Esquerda\n");
        r++;
    } while (r <= casasRainha);

    printf("Cavalo:\n");


    for (int i = 1; i <= 2; i++) {
        printf("Baixo\n");
    }
    
    int j = 1;
    while (j <= 1) {
        printf("Esquerda\n");
        j++;
    }

    return 0;
}
