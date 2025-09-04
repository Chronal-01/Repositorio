#include <stdio.h>
#include <math.h>


float volume_esfera(float r) {
    float pi = 3.14159;
    float vol;
    vol = (4*pi*pow(r, 3))/3;
    
    return vol;
}

int main(float vol) {
    float r;

    scanf("%f", &r);
    
    printf("%.2f\n", volume_esfera(r));
    return 0;
}