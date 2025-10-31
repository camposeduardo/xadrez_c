#include <stdio.h>

void moverTorreDireitaRec(int casas) {
    if (casas <= 0) return;
    printf("Direita\n");
    moverTorreDireitaRec(casas - 1);
}


void moverBispoCimaDireitaRec(int passos) {
    if (passos <= 0) return;

    for (int v = 0; v < 1; v++) {
        printf("Cima\n");

        int h = 0;
        while (h < 1) {
            printf("Direita\n");
            h++;
        }
    }
    moverBispoCimaDireitaRec(passos - 1);
}


void moverRainhaEsquerdaRec(int casas) {
    if (casas <= 0) return;
    printf("Esquerda\n");
    moverRainhaEsquerdaRec(casas - 1);
}


void moverCavaloCimaDireita() {
    int alvoCima = 2;     
    int alvoDireita = 1;  

    int contCima = 0;
    int contDireita = 0;

    for (int passo = 1;  ; passo++) {

        if (contCima < alvoCima) {
            printf("Cima\n");
            contCima++;
            continue;
        }
        
        if (contDireita < alvoDireita) {
            int k = contDireita;
            while (k < alvoDireita) {
                printf("Direita\n");
                k++;

                if (k >= alvoDireita) {
                    contDireita = k;
                    break; 
                }
            }
        }
        
        if (contCima >= alvoCima && contDireita >= alvoDireita) {
            break; 
        }
    }
}

int main(void) {

    int casasTorre = 5;     
    int passosBispo = 5;    
    int casasRainha = 8;    

    printf("Movimento da Torre:\n");
    moverTorreDireitaRec(casasTorre);

    printf("\n");

    printf("Movimento do Bispo:\n");
    moverBispoCimaDireitaRec(passosBispo);

    printf("\n");

    printf("Movimento da Rainha:\n");
    moverRainhaEsquerdaRec(casasRainha);

    printf("\n");

    printf("Movimento do Cavalo:\n");
    moverCavaloCimaDireita();

    return 0;
}
