#include <stdio.h>

int main() {
    int num = ;
    for (int i = 5; i >= 0; i--)
    {
        int guess;
        scanf("%d", &guess);
        if (guess == num)
        {
            printf("Você acertou!\n");
        } else if (guess < num)
        {
            printf("O número é maior que esse\n");
        } else if (guess > num)
        {
            printf("O número é menor que esse\n");
        }
    }
}