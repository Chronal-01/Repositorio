#include <stdio.h>

struct banda
{
    char nome[50];
    char tipo[30];
    int integrantes;
    int seguidores;
    int ouvintes;
}b1, b2, b3, b4, b5;

int main() {

    for (int i = 0; i < 5; i++)
    {
        scanf("Digite o nome da banda: ", &b.nome[]);
        scanf("Qual o tipo da banda? ", &b.tipo[]);
        scanf("Quantos integrantes ela tem? ", &b.integrantes);
        scanf("Quantos seguidores ela tem no Twitter? ", &b.seguidores);
        scanf("Quantos ouvintes ela tem no Spotify? ", &b.ouvintes);
    } 
}