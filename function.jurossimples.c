#include <stdio.h>

// Calcula o valor dos juros com base na fórmula J = C * i * t [cite: 50]
double calcular_juros_simples(double capital, double taxa, double tempo) {
    return capital * taxa * tempo; // Taxa deve ser enviada em decimal (ex: 0.10) [cite: 53]
}