#include <stdio.h>

int somac(int a, int b, int c, int d);
int multc(int a, int b, int c, int d);

int main() {
    int a, b, c, d;
    char op;
    scanf("%d %d %c %d %d", &a, &b, &op, &c, &d);

    if (op=='+'){
        somac(a, b, c, d);
    }else if(op=='*'){
        multc(a, b, c, d);
    }

    return 0;
}

int somac(int a, int b, int c, int d) {
    int res1 = (a+c);
    int res2 = (b+d);

    printf("%d + %di\n", res1, res2);

    return 0;
}

int multc(int a, int b, int c, int d) {
    int res1 = (a*c-b*d);
    int res2 = (a*d+b*c);

    printf("%d + %di\n", res1, res2);

    return 0;
}