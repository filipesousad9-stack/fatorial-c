#include <stdio.h>

// Função que calcula o fatorial de forma iterativa [cite: 36]
long long calcular_fatorial(int n) {
    if (n < 0) return -1; // Erro para números negativos
    if (n == 0 || n == 1) return 1; // Casos especiais [cite: 40]
    
    long long resultado = 1;
    for (int i = 2; i <= n; i++) {
        resultado *= i;
    }
    return resultado;
}