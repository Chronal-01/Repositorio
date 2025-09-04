#include <stdio.h>
#include <math.h>

int cubo(int num);

int main() {
    int num[10], res[10];
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &num[i]);
        res[i] = cubo(num[i]);
    }
    
    for (int i = 0; i < 10; i++) {
        printf("%d\n", res[i]);
    }

    return 0;
}

int cubo(int num) {
    int res = pow(num, 3);

    return res;
}