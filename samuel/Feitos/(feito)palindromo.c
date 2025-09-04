#include <stdio.h>
#include <string.h>

int main()
{
    char str[80];
    int i, j;
    int eh_palindromo = 1;

    fgets(str, 80, stdin);
    int qtdc = strlen(str);

    // Remover o '\n' do fgets
    if (str[qtdc - 1] == '\n') {
        str[qtdc - 1] = '\0';
        qtdc--;
    }

    i = 0;
    j = qtdc - 1;

    while (i < j) {
        // Ignorar espaços do lado esquerdo
        if (str[i] == ' ') {
            i++;
            continue;
        }

        // Ignorar espaços do lado direito
        if (str[j] == ' ') {
            j--;
            continue;
        }

        // Converter para minúscula manualmente
        char ci = (str[i] >= 'A' && str[i] <= 'Z') ? str[i] + 32 : str[i];
        char cj = (str[j] >= 'A' && str[j] <= 'Z') ? str[j] + 32 : str[j];

        if (ci != cj) {
            eh_palindromo = 0;
            break;
        }

        i++;
        j--;
    }

    if (eh_palindromo) {
        printf("Esta palavra e um palindromo\n");
    } else {
        printf("Esta palavra nao e um palindromo\n");
    }

    return 0;
}
