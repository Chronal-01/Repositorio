#include <stdio.h>

int main() {
    float notas[20];
    int i = 0;
    float digito = 0;
    int ver = 0;

    for (i=0; i<20; i++)
    {
        scanf("%f", &notas[i]);
    }

    while (digito>=0)
    {
        scanf("%f", &digito);
        if (digito<0){
            break;
        }
           
        for (i=0; i<20; i++)
        {
            if (digito == notas[i])
            {
                ver++;
            }
        }
        if (ver>=1)
        {
            printf("existe\n");
        }else{
            printf("nao existe\n");
        }
        ver=0;
    }
}