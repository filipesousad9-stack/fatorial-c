#include <stdio.h>

// Calcula a potência usando multiplicações sucessivas (sem funções prontas) [cite: 83, 84]
long long calcular_potencia(int base, int expoente) {
    if (expoente < 0) return 0; // Tratamento simplificado para expoentes negativos
    
    long long resultado = 1;
    for (int i = 0; i < expoente; i++) {
        resultado *= base;
    }
    return resultado;
}