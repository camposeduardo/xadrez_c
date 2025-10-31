#include <stdio.h>

int main() {

    int casasTorre = 5;
    printf("Movimento da Torre:\n");
    for (int i = 1; i <= casasTorre; i++) {
        printf("Direita (%d)\n", i);
    }

    int casasBispo = 5;
    int i = 1;
    printf("\nMovimento do Bispo:\n");
    while (i <= casasBispo) {
        printf("Cima, Direita (%d)\n", i);
        i++;
    }

    int casasRainha = 8;
    int j = 1;
    printf("\nMovimento da Rainha:\n");
    do {
        printf("Esquerda (%d)\n", j);
        j++;
    } while (j <= casasRainha);

    int casasBaixo = 2;    
    int casasEsquerda = 1; 
    printf("\nMovimento do Cavalo:\n");

    for (int x = 1; x <= casasBaixo; x++) {
        printf("Baixo (%d)\n", x);

        if (x == casasBaixo) {
            int y = 1;
            while (y <= casasEsquerda) {
                printf("Esquerda (%d)\n", y);
                y++;
            }
        }
    }

    return 0;
}
