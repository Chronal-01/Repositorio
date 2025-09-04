#include <stdio.h>

int main(){
    int qtd[9];
    float valor[9];
    int tvend = 0;
    float fat = 0;
    int i = 0;
    
    for (i=0; i<10; i++)
    {
        qtd[i] = 0;
        scanf("%d", &qtd[i]);
        tvend = tvend + qtd[i];
    }
    for (i=0; i<10; i++)
    {
        valor[i] = 0;
        scanf("%f", &valor[i]);
        fat = (valor[i]*qtd[i]) + fat;
    }
    
    printf("o lucro foi de  %.3f e a quantidade de produtos vendidos foi de %d\n", fat, tvend);

    return 0;
}