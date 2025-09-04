#include <stdio.h>
#include <math.h>

int main() {
    struct corpo {
        float altura;
        float peso;
        char nome[20];
    }corpo;

    scanf("%f", &corpo.altura);
    scanf("%f", &corpo.peso);
    getchar();
    fgets(corpo.nome, 20, stdin);

    float imc = corpo.peso/pow(corpo.altura, 2);

    printf("%.3f\n", imc);
    
    return 0;
}