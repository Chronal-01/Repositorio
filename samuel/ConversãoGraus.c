#include <stdio.h>

float celsius_para_fahrenheit(float cel)
{
    float res;
    res = cel * 1.8 + 32;
    return res;
}

float fahrenheit_para_celsius(float fah)
{
    // Não tá funcionando
    float res;
    res = (fah - 32) * (5/9);
    return res;
}

void exibir_menu()
{
    printf("Escolha uma opção:\n");
    printf("1. Converter Celsius para Fahrenheit\n");
    printf("2. Converter Fahrenheit para Celsius\n");
    printf("3. Sair\n");
}

void exibir_resultado()
{

}

int main()
{
    int opcao;
    float graus, conv;
    while (1)
    {
        exibir_menu();
        scanf("%d", &opcao);

        if (opcao == 1)
        {
            printf("Digite a temperatura em Celsius: ");
            scanf("%f", &graus);
            conv = celsius_para_fahrenheit(graus);
            printf("%f ºF\n", conv);
        }
        if (opcao == 2)
        {
            printf("Digite a temperatura em Fahrenheit: ");
            scanf("%f", &graus);
            conv = fahrenheit_para_celsius(graus);
            printf("%f ºC\n", conv);
        }
        if (opcao == 3)
        {
            return 0;
        }
    }
}