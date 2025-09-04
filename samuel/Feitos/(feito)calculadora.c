#include <stdio.h>

int main() {
    float n1, n2;
    char op;
    float res;

    scanf("%f%c%f", &n1, &op, &n2);

    if (op=='+')
    {
        res = n1+n2;
        printf("%5.3f+%5.3f=%5.3f\n",  n1,  n2,  res);
    }else{
        if(op=='-')
        {
        res = n1-n2;
        printf("%5.3f-%5.3f=%5.3f\n",  n1,  n2,  res);
        }else{
            if (op=='*')
            {
                res = n1*n2;
                printf("%5.3f*%5.3f=%5.3f\n",  n1,  n2,  res);
            }else{
                if (op=='/')
                {
                    res = n1/n2;
                    printf("%5.3f/%5.3f=%5.3f\n",  n1,  n2,  res);
                }else{
                    printf("Operador invalido\n");
                }
            }
        }
    }

    return 0;
}