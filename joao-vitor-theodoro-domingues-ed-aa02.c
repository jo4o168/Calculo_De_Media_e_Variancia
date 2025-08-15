#include <stdio.h>
#include <locale.h>

// Função que exibe o menu
int menu() {
    printf("\n==========================\n");
    printf("-----------MENU-----------\n");
    printf("[1] - Adicionar números\n");
    printf("[2] - Mostrar números\n");
    printf("[3] - Calcular Média\n");
    printf("[4] - Calcular Variância\n");
    printf("[0] - Sair do programa\n");
    printf("==========================\n");
}

// Função para adicionar números ao array
// numeros: array que receberá os números
// size: ponteiro para quantidade de números adicionados
void adicionar(int numeros[], int *size) {
    printf("Digite um número de 8 a 30, para informar a quantidade de "
        "números que deseja adicionar na lista: \n");
    scanf("%d", size);

    // Valida se a quantidade mínima é 8
    while (*size < 8) {
        printf("O número precisa ser no mínimo 8! Tente novamente.\n");
        scanf("%d", size);
    }

    // Lê os números digitados pelo usuário e armazena no array
    printf("Digite os números inteiros seguidos um do outro: \n");
    for (int i = 0; i < *size; i++) {
        scanf("%d", &numeros[i]);
    }
}

// Função para mostrar todos os números cadastrados
void mostrarNumeros(int numeros[], int *size) {
    if (*size == 0) {
        // Verifica se há números no array
        printf("Não há números cadastrados!\n");
    } else {
        for (int i = 0; i < *size; i++) {
            printf("%d \t", numeros[i]);
        }
        printf("\n");
    }
}

// Função para calcular e exibir a média dos números
void calculoMedia(int numeros[], int *size) {
    if (*size == 0) {
        // Verifica se há números no array
        printf("Não há números cadastrados!\n");
    } else {
        float valores = 0;
        // Soma todos os números
        for (int i = 0; i < *size; i++) {
            valores += numeros[i];
        }
        float media = valores / *size; // Calcula a média
        printf("A média é: %.2f\n", media);
    }
}

// Função para calcular e exibir a variância dos números
void calculoVariancia(int numeros[], int *size) {
    if (*size == 0) {
        // Verifica se há números no array
        printf("Não há números cadastrados!\n");
    } else {
        float valores = 0;
        // Soma todos os números para calcular a média
        for (int i = 0; i < *size; i++) {
            valores += numeros[i];
        }
        float media = valores / *size;
        float variancia = 0;
        // Calcula a soma dos quadrados dos desvios em relação à média
        for (int i = 0; i < *size; i++) {
            variancia += (numeros[i] - media) * (numeros[i] - media);
        }
        variancia = variancia / *size; // Divide pelo tamanho para obter a variância
        printf("A variância é: %.2f\n", variancia);
    }
}

// Função que exibe mensagem de opção inválida
void invalido() {
    printf("Opção inválida, Tente novamente!\n");
}

// Função chamada ao sair do programa (atualmente vazia)
void sair() {
    printf("Finalizando programa...\n");
}

int main(void) {
    int opcao, quantidade = 0, numeros[30]; // Inicializa quantidade como 0
    setlocale(LC_ALL, "Portuguese");

    // Loop infinito até o usuário escolher sair
    for (;;) {
        menu(); // Exibe o menu
        scanf("%d", &opcao); // Lê a opção escolhida

        // Switch para tratar cada opção do menu
        switch (opcao) {
            case 1: adicionar(numeros, &quantidade);
                break; // Adiciona números
            case 2: mostrarNumeros(numeros, &quantidade);
                break; // Mostra números
            case 3: calculoMedia(numeros, &quantidade);
                break; // Calcula média
            case 4: calculoVariancia(numeros, &quantidade);
                break; // Calcula variância
            case 0: sair();
                return 0; // Sai do programa
            default: invalido();
                break; // Opção inválida
        }
    }
}
