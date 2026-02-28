#include <stdio.h>

void moverTorre(int casas) {
    if (casas <= 0) return;
    printf("Cima\n");
    moverTorre(casas - 1);
}

void moverRainha(int casas) {
    if (casas <= 0) return;
    printf("Direita\n");
    moverRainha(casas - 1);
}

void moverBispo(int casas) {
    if (casas <= 0) return;

    for (int v = 0; v < 1; v++) {
        printf("Cima\n");
        for (int h = 0; h < 1; h++) {
            printf("Direita\n");
        }
    }

    moverBispo(casas - 1);
}

void moverCavalo() {
    for (int i = 0; i < 2; i++) {
        printf("Cima\n");
        if (i == 1) continue;
    }

    for (int j = 0; j < 1; j++) {
        printf("Direita\n");
        break;
    }
}

int main() {
    int casasTorre = 3;
    int casasBispo = 2;
    int casasRainha = 4;

    printf("Movimento da Torre:\n");
    moverTorre(casasTorre);

    printf("\nMovimento do Bispo:\n");
    moverBispo(casasBispo);

    printf("\nMovimento da Rainha:\n");
    moverRainha(casasRainha);

    printf("\nMovimento do Cavalo:\n");
    moverCavalo();

    return 0;
}