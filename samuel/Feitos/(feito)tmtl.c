#include <stdio.h>

int main(){
    int num = 0;
    int pos = 1;
    int fat = 1;
    int res = 0;
   do{
        scanf("%d", &num);

        if (num == -1)
        {
            break;
        }

        while (num > 0)
        {
            int digito = num % 10;
            fat *= pos;
            res += digito * fat;
            num /= 10;
            pos++;
        }
        printf("%d\n", res);
        pos = 1;
        fat = 1;
        res = 0;
    }while (num != -1);
    return 0;
}