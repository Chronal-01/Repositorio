#include <stdio.h>
#include <math.h>


int verifica_primo(int num)
{
    if (num < 1) return 0;
    
    for (int i = 2; i <= sqrt(num); i++)
    {
        if (num % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main() 
{
    int num;
    printf("Digite um número inteiro: ");
    scanf("%d", &num);

    if (verifica_primo(num) == 0)
    {
        printf("%d não é um número primo.\n", num);
    } else if (verifica_primo(num) == 1)
    {
        printf("%d é um número primo.\n", num);
    }
    
    return 0;
}