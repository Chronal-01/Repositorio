#include <stdio.h>

int main(){
    int n, t;
    t = 1;
    int pares=0, impares=0;

    while (t <= 10){
        scanf("%d", &n);
        
        if(n%2==1){
            ++impares;
        }
        if (n%2==0){
            ++pares;
        }
        
        
        t++;
    }
    
    printf("%d pares, %d impares\n", pares, impares);
    
    return 0;
}