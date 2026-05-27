#include <stdio.h>

// Retorna o número de Fibonacci correspondente à posição n [cite: 91]
int calcular_fibonacci(int n) {
    if (n < 0) return -1; // Caso inválido
    if (n == 0) return 0; // F(0) = 0 [cite: 96]
    if (n == 1) return 1; // F(1) = 1 [cite: 97]
    
    int anterior = 0;
    int atual = 1;
    int proximo;
    
    for (int i = 2; i <= n; i++) {
        proximo = anterior + atual; // F(n) = F(n-1) + F(n-2) [cite: 94]
        anterior = atual;
        atual = proximo;
    }
    return atual;
}