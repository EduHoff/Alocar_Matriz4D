#include <stdio.h>
#include <stdlib.h>
#include "portable_utils.h"

int**** alocar_matriz_4d(int x, int y, int z, int w) {
    int ****aux;

    //primeiro nível
    aux = (int ****) malloc(x * sizeof(int ***));

    //segundo nível
    for (int i=0; i<x; i++) {
        aux[i] = (int ***) malloc(y * sizeof(int **));

        //terceiro nível
        for (int j=0; j<y; j++) {
            aux[i][j] = (int **) malloc(z * sizeof (int *));

            //quarto nível
            for (int k=0; k<z; k++) {
                aux[i][j][k] = (int *) malloc(w * sizeof(int));
            }
        }
    }

    return aux;
}

void desalocar_matriz_4d(int ****matriz, int x, int y, int z, int w) {
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            for (int k = 0; k < z; k++) {
                //quarto nível
                free(matriz[i][j][k]);
            }
            //terceiro nível
            free(matriz[i][j]);
        }
        //segundo nível
        free(matriz[i]);
    }
    //primeiro nível
    free(matriz);
}

void imprimir_matriz_4d(int ****matriz, int x, int y, int z, int w) {
    int count = 0;
    for (int i=0; i<x; i++) {
        for (int j=0; j<y; j++) {
            for (int k=0; k<z; k++) {
                for (int l=0; l<w; l++) {
                    matriz[i][j][k][l] = i+j+k+l;
                    printf("[%d][%d][%d][%d] = %d\n", i,j,k,l,matriz[i][j][k][l]);
                    count++;
                }
            }
        }
    }
    printf("Total de linhas: %d\n", count);
}


int main(){
    int ****matriz;
    int x,y,z,w;

    Clear();
    printf("Digite o valor x para alocar a matriz[x][y][z][w]\n");
    printf("||");
    scanf("%d", &x);

    Clear();
    printf("Digite o valor y para alocar a matriz[x][y][z][w]\n");
    printf("||");
    scanf("%d", &y);

    Clear();
    printf("Digite o valor z para alocar a matriz[x][y][z][w]\n");
    printf("||");
    scanf("%d", &z);

    Clear();
    printf("Digite o valor w para alocar a matriz[x][y][z][w]\n");
    printf("||");
    scanf("%d", &w);

    matriz = alocar_matriz_4d(x,y,z,w);

    Clear();
    imprimir_matriz_4d(matriz, x,y,z,w);
    desalocar_matriz_4d(matriz, x,y,z,w);

return 0;
}
