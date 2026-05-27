#include <stdio.h>

long long calcular_fatorial(int n);

int main() {
    int numero;
    printf("Digite um numero inteiro: ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }
    
    long long resultado = calcular_fatorial(numero);
    if (resultado == -1) {
        printf("Fatorial nao definido para numeros negativos.\n");
    } else {
        printf("O fatorial de %d eh %lld\n", numero, resultado);
    }
    
    printf("Criado por [SEU NOME]"); // Instrução de autoria obrigatória 
    return 0;
}