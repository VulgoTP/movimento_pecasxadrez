#include <stdio.h>

int main() {


    int casasTorre = 5;

    printf("Movimento da Torre:\n");
    for (int i = 1; i <= casasTorre; i++) {
        printf("Direita\n");
    }

    printf("\n");


    int casasBispo = 5;
    int b = 1;

    printf("Movimento do Bispo:\n");
    while (b <= casasBispo) {
        printf("Cima Direita\n");
        b++;
    }

    printf("\n");


    int casasRainha = 8;
    int r = 1;

    printf("Movimento da Rainha:\n");
    do {
        printf("Esquerda\n");
        r++;
    } while (r <= casasRainha);

    return 0;
}
