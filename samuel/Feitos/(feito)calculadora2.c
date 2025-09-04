#include <stdio.h>
#include <math.h>

float soma(float num1, float num2);
float subt(float num1, float num2);
float mult(float num1, float num2);
float div(float num1, float num2);
float pot(float num1, float num2);

int main() {
    float num1, num2, res;
    char op;
    scanf("%f %c %f", &num1, &op, &num2);

    if(op=='+'){
        res = soma(num1, num2);
    }else if(op=='-'){
        res = subt(num1, num2);
    }else if (op=='*'){
        res = mult(num1, num2);
    }else if(op=='/'){
        res = div(num1, num2);
    }else if(op=='^'){
        res = pot(num1, num2);
    }

    printf("%.3f\n", res);

    return 0;
}

float soma(float num1, float num2) {
    return num1 + num2;
}
float subt(float num1, float num2) {
    return num1 - num2;
}
float mult(float num1, float num2) {
    return num1 * num2;
}
float div(float num1, float num2) {
    return num1 / num2;
}
float pot(float num1, float num2) {
    return pow(num1, num2);
}