#include <stdio.h>

#define QUANTIDADE_DIAS 30
#define ALTURA_GRAFICO 10
#define ESPACO_POR_DIA 4
#define LARGURA_GRAFICO ((QUANTIDADE_DIAS - 1) * ESPACO_POR_DIA + 1)

/*
    Função responsável por gerar e exibir
    um gráfico de linha das temperaturas
    utilizando caracteres ASCII.
*/
void imprimirGrafico(float temperatura[], float menor, float maior)
{
    char grafico[ALTURA_GRAFICO][LARGURA_GRAFICO];
    int linhaDia[QUANTIDADE_DIAS];

    /* Inicializa toda a matriz com espaços */
    for(int linha = 0; linha < ALTURA_GRAFICO; linha++)
    {
        for(int coluna = 0; coluna < LARGURA_GRAFICO; coluna++)
        {
            grafico[linha][coluna] = ' ';
        }
    }

    /*
        Converte cada temperatura para uma posição
        vertical dentro do gráfico.
    */
    for(int dia = 0; dia < QUANTIDADE_DIAS; dia++)
    {
        if(maior == menor)
        {
            linhaDia[dia] = ALTURA_GRAFICO / 2;
        }
        else
        {
            float proporcao =
                (maior - temperatura[dia]) /
                (maior - menor);

            linhaDia[dia] =
                (int)(proporcao * (ALTURA_GRAFICO - 1) + 0.5f);
        }

        int colunaDia = dia * ESPACO_POR_DIA;
        grafico[linhaDia[dia]][colunaDia] = '*';
    }

    /*
        Liga os pontos do gráfico para representar
        a evolução da temperatura ao longo dos dias.
    */
    for(int dia = 0; dia < QUANTIDADE_DIAS - 1; dia++)
    {
        int colunaDia = dia * ESPACO_POR_DIA;
        int proximaColuna = (dia + 1) * ESPACO_POR_DIA;

        int diferencaLinhas =
            linhaDia[dia + 1] - linhaDia[dia];

        for(int coluna = colunaDia + 1;
            coluna < proximaColuna;
            coluna++)
        {
            float proporcao =
                (float)(coluna - colunaDia) /
                ESPACO_POR_DIA;

            int linha =
                (int)(linhaDia[dia] +
                diferencaLinhas * proporcao + 0.5f);

            if(diferencaLinhas > 0)
            {
                grafico[linha][coluna] = '\\';
            }
            else if(diferencaLinhas < 0)
            {
                grafico[linha][coluna] = '/';
            }
            else
            {
                grafico[linha][coluna] = '-';
            }
        }
    }

    printf("\n===== GRAFICO DE TEMPERATURAS =====\n");

    for(int linha = 0; linha < ALTURA_GRAFICO; linha++)
    {
        float valorLinha =
            maior -
            (maior - menor) * linha /
            (ALTURA_GRAFICO - 1);

        printf("%6.1f |", valorLinha);

        for(int coluna = 0;
            coluna < LARGURA_GRAFICO;
            coluna++)
        {
            printf("%c", grafico[linha][coluna]);
        }

        printf("\n");
    }

    printf("       +");

    for(int coluna = 0;
        coluna < LARGURA_GRAFICO;
        coluna++)
    {
        printf("-");
    }

    printf("\n       Dias\n");
}

int main()
{
    /*
        Vetor que armazenará as temperaturas
        máximas dos 30 dias do mês.
    */
    float temperatura[QUANTIDADE_DIAS];

    float soma = 0;
    float media;

    float maior;
    float menor;

    int diaMaisQuente = 0;
    int diaMaisFrio = 0;

    /*
        Leitura das temperaturas e
        cálculo da soma para a média.
    */
    for(int i = 0; i < QUANTIDADE_DIAS; i++)
    {
        printf("Informe a temperatura do dia %d: ",
               i + 1);

        scanf("%f", &temperatura[i]);

        soma += temperatura[i];
    }

    /*
        Inicializa os valores de comparação
        utilizando a primeira temperatura.
    */
    maior = temperatura[0];
    menor = temperatura[0];

    /*
        Percorre o vetor para encontrar
        a maior e a menor temperatura.
    */
    for(int i = 1; i < QUANTIDADE_DIAS; i++)
    {
        if(temperatura[i] > maior)
        {
            maior = temperatura[i];
            diaMaisQuente = i;
        }

        if(temperatura[i] < menor)
        {
            menor = temperatura[i];
            diaMaisFrio = i;
        }
    }

    /* Calcula a média mensal */
    media = soma / QUANTIDADE_DIAS;

    printf("\n===== RELATORIO MENSAL =====\n");
    printf("Media mensal: %.2f\n", media);
    printf("Maior temperatura: %.2f\n", maior);
    printf("Menor temperatura: %.2f\n", menor);
    printf("Dia mais quente: %d\n", diaMaisQuente + 1);
    printf("Dia mais frio: %d\n", diaMaisFrio + 1);

    /* Exibe o gráfico de temperaturas */
    imprimirGrafico(temperatura, menor, maior);

    return 0;
}