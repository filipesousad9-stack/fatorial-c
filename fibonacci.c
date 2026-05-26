#include <stdio.h>

int calcular_fibonacci(int n);

int main() {
    int posicao;
    
    printf("Digite um numero inteiro (maior ou igual a zero): ");
    scanf("%d", &posicao);
    
    int resultado = calcular_fibonacci(posicao);
    if (resultado == -1) {
        printf("Por favor, digite um numero maior ou igual a zero.\n");
    } else {
        printf("O numero de Fibonacci na posicao %d eh: %d\n", posicao, resultado);
    }
    
    printf("Criado por [SEU NOME]"); // Instrução de autoria obrigatória 
    return 0;
}