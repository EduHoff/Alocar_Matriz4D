#include <stdio.h>
#include <stdlib.h>
#include "portable_utils.h"

int main(){
    int ****vetor;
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

return 0;
}

