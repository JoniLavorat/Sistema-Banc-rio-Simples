#include <stdio.h> // Permite usar printf para mostrar informações na tela.
#include <stdbool.h> // Permite usar true e false para indicar se houve troca.

void bubbleSortOtimizado(int arr[], int n) { // Ordena os números e pode parar antes se já estiverem em ordem.
    for (int i = 0; i < n - 1; i++) { // Repete as passagens necessárias pelo array.
        bool trocou = false; // Começa a passagem supondo que nenhuma troca será necessária.
        
        for (int j = 0; j < n - i - 1; j++) { // Compara os pares vizinhos que ainda não estão ordenados.
            if (arr[j] > arr[j + 1]) { // Verifica se o par está na ordem errada.
                int temp = arr[j]; // Guarda temporariamente o primeiro número do par.
                arr[j] = arr[j + 1]; // Move o segundo número para a posição anterior.
                arr[j + 1] = temp; // Coloca o número guardado na posição seguinte.
                trocou = true; // Registra que houve uma troca nesta passagem.
            } // Fim da verificação e possível troca do par.
        } // Fim da comparação dos pares desta passagem.
        
        if (!trocou) { // Verifica se nenhum par precisou ser trocado.
            break; // Encerra a ordenação porque o array já está em ordem.
        } // Fim da verificação para parar mais cedo.
    } // Fim das passagens da ordenação otimizada.
} // Fim da função de ordenação otimizada.

void bubbleSortBasico(int arr[], int n) { // Ordena os números do menor para o maior usando o método básico.
    for (int i = 0; i < n; i++) { // Repete as passagens pelo array.
        for (int j = 0; j < n - i - 1; j++) { // Compara os elementos vizinhos ainda não ordenados.
            if (arr[j] > arr[j + 1]) { // Verifica se o elemento atual é maior que o próximo.
                int temp = arr[j]; // Guarda temporariamente o primeiro valor.
                arr[j] = arr[j + 1]; // Coloca o próximo valor na posição atual.
                arr[j + 1] = temp; // Coloca o valor guardado na posição seguinte.
            } // Fim da troca, caso os valores estejam fora de ordem.
        } // Fim das comparações desta passagem.
    } // Fim das passagens de ordenação.
} // Fim da função de ordenação básica.

void imprimirArray(int arr[], int n) { // Mostra todos os valores do array.
    for (int i = 0; i < n; i++) { // Percorre cada posição do array.
        printf("%d ", arr[i]); // Imprime o valor da posição atual.
    } // Fim da impressão dos valores.
    printf("\n"); // Pula para a linha seguinte.
} // Fim da função que imprime o array.

int main() { // Ponto de início do programa.
    int numeros[] = {64, 34, 25, 12, 22, 11, 90, 36,99,502,11,23,91,54,24}; // Cria um array com os números que serão ordenados.
    int n = sizeof(numeros) / sizeof(numeros[0]); // Calcula quantos números existem no array.
    
    printf("Array original: "); // Exibe um rótulo antes dos números originais.
    imprimirArray(numeros, n); // Mostra os números antes da ordenação.
    
    bubbleSortBasico(numeros, n); // Ordena o array usando a versão básica.
    
    printf("Array ordenado: "); // Exibe um rótulo antes dos números ordenados.
    imprimirArray(numeros, n); // Mostra os números depois da ordenação.
    
    return 0; // Encerra o programa indicando que tudo ocorreu bem.
} // Fim da função principal.
void quickSortSeguro(int arr[], int n) {
    if (n <= 1) {
        return;  // Array já está "ordenado"
    }
    quickSort(arr, n);
}