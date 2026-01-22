#include <stdio.h>


void Torre(int casas) {
    if (casas == 0) return;

    printf("Direita\n");
    Torre(casas - 1);
}


void Rainha(int casas) {
    if (casas == 0) return;

    printf("Esquerda\n");
    Rainha(casas - 1);
}


void Bispo(int vertical, int horizontal) {
    if (vertical == 0) return;

    for (int i = 1; i <= horizontal; i++) {
        printf("Cima Direita\n");
    }

    Bispo(vertical - 1, horizontal);
}

int main() {

 
    printf("Torre:\n");
    Torre(5);

    printf("\n");

   
    printf("Bispo:\n");
    Bispo(5, 1);

    printf("\n");

    
    printf("Rainha:\n");
    Rainha(8);

    printf("\n");

    
    printf("Cavalo:\n");

    for (int i = 1; i <= 2; i++) { 
        if (i == 1) {
            printf("Cima\n");
            continue;
        }
        printf("Cima\n");

        for (int j = 1; j <= 1; j++) { 
            printf("Direita\n");
            break;
        }
    }

    return 0;
}
