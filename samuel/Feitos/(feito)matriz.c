#include <stdio.h>

int main()
{
    int n_lin, n_col, i, j;
    
    scanf("%d %d", &n_lin, &n_col);
    int matriz[n_lin][n_col];


    for (i = 0; i < n_lin; i++)
    {
        for (j = 0; j < n_col; j++)
        {
            scanf("%d", &matriz[i][j]);
        }
    }
    
    for (j = 0; j < n_col; j++)
    {
        for (i = 0; i < n_lin; i++)
        {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
 

    return 0;
}