#include <stdio.h>

int main() {
    int i, j;
    int passosBaixo = 2;
    int passosEsquerda = 1;

    printf("Movimento do Cavalo: 2 para baixo e 1 para a esquerda\n");

    // Loop FOR para as 2 casas para baixo
    for (i = 1; i <= passosBaixo; i++) {
        printf("Cavalo movendo 1 casa para baixo (passo %d)\n", i);
    }

    // Loop WHILE para a casa à esquerda
    j = 1;
    while (j <= passosEsquerda) {
        printf("Cavalo movendo 1 casa para a esquerda (passo %d)\n", j);
        j++;
    }

    printf("Movimento completo!\n");
    return 0;
}
