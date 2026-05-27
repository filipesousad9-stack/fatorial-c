#include <stdio.h>
#include <assert.h>
#include <math.h>

double calcular_distancia(double v, double t, int tem_aceleracao, double a);

int quase_igual(double a, double b) {
    return fabs(a - b) < 0.001;
}

int main() {
    // Casos de teste obrigatórios [cite: 71]
    // Sem aceleração: v=80, t=2 [cite: 72, 73, 74] -> S = 160
    assert(quase_igual(calcular_distancia(80.0, 2.0, 0, 0.0), 160.0));
    
    // Sem aceleração: v=40, t=2 [cite: 75, 76, 77] -> S = 80
    assert(quase_igual(calcular_distancia(40.0, 2.0, 0, 0.0), 80.0));
    
    // Com aceleração: v=40, t=2, a=3 [cite: 78, 79, 80, 81] -> S = (40*2) + (3*4)/2 = 80 + 6 = 86
    assert(quase_igual(calcular_distancia(40.0, 2.0, 1, 3.0), 86.0));
    
    printf("Todos os testes de Espaco pelo Tempo passaram com sucesso!\n");
    printf("Criado por [SEU NOME]"); // Instrução de autoria obrigatória 
    return 0; // Tipo int para execução no GitHub Actions 
}