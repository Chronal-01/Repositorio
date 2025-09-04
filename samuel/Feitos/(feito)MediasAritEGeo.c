#include <stdio.h>
#include <math.h>

float media(char tipo, float n1, float n2);

int main() {
    char tipo;
    float n1, n2;

    scanf(" %c", &tipo);
    scanf("%f %f", &n1, &n2);

    printf("%.3f\n", media(tipo, n1, n2));

    return 0;
}

float media(char tipo, float n1, float n2) {
    if (tipo == 'A') {
        return (n1 + n2) / 2;
    } else if (tipo == 'B') {
        return sqrt(n1 * n2);
    } else {
        return 0;
    }
}
