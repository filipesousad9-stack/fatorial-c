#include <stdio.h>

// Calcula a distância considerando se há aceleração ou não [cite: 61, 62]
double calcular_distancia(double v, double t, int tem_aceleracao, double a) {
    if (tem_aceleracao) {
        return (v * t) + ((a * t * t) / 2.0); // S = (v * t) + (a * t^2)/2 [cite: 65, 66]
    } else {
        return v * t; // S = v * t [cite: 63, 64]
    }
}