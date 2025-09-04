#include <stdio.h>
#include <limits.h> // Para INT_MAX

#define INF 1000000000

int main() {
    int n;
    scanf("%d", &n); // Número de lugares

    int matriz[n + 1][n + 1]; // Matriz dos tempos
    int visitado[n + 1]; // Vetor de visitados
    int rota[n + 2]; // Caminho completo incluindo volta ao centro
    int total_tempo = 0;

    // Ler os tempos
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= n; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    // Inicializa vetor
    for (int i = 0; i <= n; i++) {
        visitado[i] = 0;
    }

    int atual = 0;
    visitado[0] = 1;
    rota[0] = 0;

    // Define qtd de passos
    for (int passo = 1; passo <= n; passo++) {
        int menor_tempo = INT_MAX;
        int proximo = -1;

        // Procura mais próximo
        for (int i = 1; i <= n; i++) {
            if (!visitado[i] && matriz[atual][i] < menor_tempo) {
                menor_tempo = matriz[atual][i];
                proximo = i;
            }
        }

        rota[passo] = proximo; // Define qual o próximo
        visitado[proximo] = 1; // Define o próximo como visitado
        total_tempo += menor_tempo; // Soma no tempo total
        atual = proximo; // Avança para o próximo
    }

    // Volta ao ponto inicial
    rota[n + 1] = 0;
    total_tempo += matriz[atual][0];

    // Impressão
    for (int i = 0; i <= n + 1; i++) {
        printf("%d", rota[i]);
        if (i != n + 1) printf(" -> ");
    }
    printf("\n%d\n", total_tempo);

    return 0;
}