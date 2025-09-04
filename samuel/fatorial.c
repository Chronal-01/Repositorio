#include <stdio.h>

int calcula_fatorial(int num){
    int resposta;
    resposta = 1;
    while(num > 1)
    resposta *= num--;
    return resposta;
}

int main() 
{
    int num, res;
    printf("Digite o numero: ");
    scanf("%d", &num);
    res = calcula_fatorial(num);
    printf("O valor do fatorial eh %d", res);
}