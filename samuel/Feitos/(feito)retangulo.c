#include <stdio.h>

int main() {
    struct ponto {
        int x;
        int y;
    }pie1, psd1, pie2, psd2;

    scanf("%d %d", &pie1.x, &pie1.y);
    scanf("%d %d", &psd1.x, &psd1.y);
    scanf("%d %d", &pie2.x, &pie2.y);
    scanf("%d %d", &psd2.x, &psd2.y);

    if (pie2.x >= pie1.x && pie2.y >= pie1.y && psd2.x <= psd1.x && psd2.y <= psd1.y)
    {
        printf("o segundo retangulo esta contido no primeiro\n");
    }else{
        printf("o segundo retangulo nao esta contido no primeiro\n");
    }
}