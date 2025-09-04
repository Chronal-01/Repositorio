#include <stdio.h>
#include <string.h>

int main()
{
    char str[80];
    int i;
    fgets(str, 80, stdin);
    int qtdc = strlen(str);

    for (i = qtdc; i >= 0; i--)
    {
        printf("%c", str[i]);
    }
    printf("\n");
    
    return 0;
}