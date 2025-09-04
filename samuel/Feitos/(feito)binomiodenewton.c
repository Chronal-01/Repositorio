#include <stdio.h>

int main(){
    int n, nfat, s, sfat;
    scanf("%d", &n);
    scanf("%d", &s);
    int x = n-s;
    // printf("%d", x);
    int xfat;

    for (nfat=1; n>1; n=n-1)
        nfat = nfat*n;

    for (sfat=1; s>1; s=s-1)
        sfat = sfat*s;
    
    for (xfat=1; x>1; x=x-1)
        xfat = xfat*x;

    int res = nfat/(sfat*xfat);
    
    printf("%d\n", res);

    return 0;
}