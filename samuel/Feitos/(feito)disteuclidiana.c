#include <stdio.h>
#include <math.h>

#define limite 0.0000001

int main() {
    struct ponto
    {
        double x1;
        double x2;
        double y1;
        double y2;
    }sla;

    scanf("%lf %lf", &sla.x1, &sla.y1);
    scanf("%lf %lf", &sla.x2, &sla.y2);

    double disteuc = sqrt(pow(sla.x2 - sla.x1, 2) + pow(sla.y2 - sla.y1, 2));

    if (disteuc < limite) {
        printf("os pontos sao iguais\n");
    } else {
        printf("os pontos nao sao iguais\n");
    }

    return 0;
}