#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX_LINHAS 100
#define MAX_TAM 300

typedef struct {
    char original[300];
    char radical[100];
    int freq;
    float dificuldade;
} Resultado;

void normalizar(const char* entrada, char* saida);
int contar_palavras(const char* frase);
void encontrar_radical(const char* texto, char* radical_out, int* freq_out, int* tam_out);
float calcular_dificuldade(int tamanho_radical, int freq_radical, int num_palavras);
int comparar_resultados(const void* a, const void* b);
void remover_nova_linha(char* str);

int main() {
    Resultado resultados[MAX_LINHAS];
    int qtd = 0;

    char linha[MAX_TAM];

    while (fgets(linha, sizeof(linha), stdin)) {
        remover_nova_linha(linha);
        if (strncmp(linha, "FIM", 3) == 0)
            break;

        strcpy(resultados[qtd].original, linha);

        char texto_normalizado[MAX_TAM];
        normalizar(linha, texto_normalizado);

        int tam_radical = 0;
        encontrar_radical(texto_normalizado, resultados[qtd].radical, &resultados[qtd].freq, &tam_radical);


        int num_palavras = contar_palavras(texto_normalizado);

        resultados[qtd].dificuldade = calcular_dificuldade(tam_radical, resultados[qtd].freq, num_palavras);

        qtd++;
    }

    // Ordenar pela dificuldade (decrescente)
    qsort(resultados, qtd, sizeof(Resultado), comparar_resultados);

    // Imprimir os resultados
    for (int i = 0; i < qtd; i++) {
        printf("%s\n", resultados[i].original);
        printf("%s %d\n", resultados[i].radical, resultados[i].freq);
        printf("%.2f\n", resultados[i].dificuldade);
    }

    return 0;
}

void normalizar(const char* entrada, char* saida) {
    int j = 0;
    for (int i = 0; entrada[i] != '\0'; i++) {
        if (j >= MAX_TAM - 1) break; // <--- ADICIONE ISSO para evitar overflow

        char c = tolower(entrada[i]);
        
        if ((unsigned char)c == 0xc3) {
            i++;
            if (entrada[i] == '\0') break;  // proteger leitura além do fim
            switch ((unsigned char)entrada[i]) {
                case 0xa1: case 0xa0: case 0xa2: c = 'a'; break;
                case 0xa9: case 0xa8: case 0xaa: c = 'e'; break;
                case 0xad: case 0xac: case 0xae: c = 'i'; break;
                case 0xb3: case 0xb2: case 0xb4: c = 'o'; break;
                case 0xba: case 0xb9: case 0xbb: c = 'u'; break;
                case 0xa7: c = 'c'; break;
                default: continue;
            }
        }

        if (isalpha(c)) {
            saida[j++] = c;
        } else if (isspace(c)) {
            saida[j++] = ' ';
        }
    }
    saida[j] = '\0';
}


void remover_nova_linha(char* str) {
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') str[len - 1] = '\0';
}

float calcular_dificuldade(int tamanho_radical, int freq_radical, int num_palavras) {
    if (num_palavras == 0) return 0.0f;
    return (tamanho_radical * freq_radical) / (float)num_palavras;
}

int comparar_resultados(const void* a, const void* b) {
    Resultado* r1 = (Resultado*)a;
    Resultado* r2 = (Resultado*)b;

    if (r1->dificuldade < r2->dificuldade) return 1;
    else if (r1->dificuldade > r2->dificuldade) return -1;
    return 0;
}

void encontrar_radical(const char* texto, char* radical_out, int* freq_out, int* tam_out) {
    int len = strlen(texto);
    int melhor_freq = 0;
    int melhor_tam = 0;
    int pos_melhor = len;
    float melhor_dificuldade = 0.0;
    char melhor_radical[100] = "";

    int num_palavras = contar_palavras(texto); // contar palavras no texto normalizado

    for (int tam = 3; tam <= len; tam++) {
        for (int i = 0; i <= len - tam; i++) {
            // Verifica se é apenas alfabético
            int valido = 1;
            for (int k = 0; k < tam; k++) {
                if (!isalpha(texto[i + k])) {
                    valido = 0;
                    break;
                }
            }
            if (!valido) continue;

            char substr[MAX_TAM];
            strncpy(substr, &texto[i], tam);
            substr[tam] = '\0';

            // Contar sem sobreposição
            int count = 0;
            int j = 0;
            while (j <= len - tam) {
                if (strncmp(substr, &texto[j], tam) == 0) {
                    int antes = (j == 0 || texto[j - 1] == ' ');
                    int depois = (j + tam >= len || texto[j + tam] == ' ');
                    if (antes && depois) {
                        count++;
                        j += tam;
                        continue;
                    }
                }
                j++;
            }

            if (count > 1) {
                float dificuldade = (tam * count) / (float)num_palavras;
                int usar = 0;
                if (dificuldade > melhor_dificuldade) usar = 1;
                else if (dificuldade == melhor_dificuldade && i < pos_melhor) usar = 1;

                if (usar) {
                    strcpy(melhor_radical, substr);
                    melhor_freq = count;
                    melhor_tam = tam;
                    melhor_dificuldade = dificuldade;
                    pos_melhor = i;
                }
            }
        }
    }

    strcpy(radical_out, melhor_radical);
    *freq_out = melhor_freq;
    *tam_out = melhor_tam;
}

int contar_palavras(const char* frase) {
    int count = 0;
    int dentro_palavra = 0;

    for (int i = 0; frase[i] != '\0'; i++) {
        if (isspace(frase[i])) {
            dentro_palavra = 0;
        } else {
            if (!dentro_palavra) {
                count++;
                dentro_palavra = 1;
            }
        }
    }

    return count;
}