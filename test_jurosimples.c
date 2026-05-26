#include <stdio.h>
#include <assert.h>
#include <math.h>

double calcular_juros_simples(double capital, double taxa, double tempo);

// Função auxiliar para comparar floats/doubles com margem de erro
int quase_igual(double a, double b) {
    return fabs(a - b) < 0.001;
}

int main() {
    // Casos de teste obrigatórios [cite: 56]
    assert(quase_igual(calcular_juros_simples(100.0, 0.5, 10.0), 500.0)); // J = 100 * 0.5 * 10 [cite: 57]
    assert(quase_igual(calcular_juros_simples(100.0, 0.25, 12.0), 300.0)); // J = 100 * 0.25 * 12 [cite: 58]
    assert(quase_igual(calcular_juros_simples(100.0, 0.75, 5.0), 375.0));  // J = 100 * 0.75 * 5 [cite: 59]
    
    printf("Todos os testes de Juros Simples passaram com sucesso!\n");
    printf("Criado por [SEU NOME]"); // Instrução de autoria obrigatória 
    return 0; // Tipo int para execução no GitHub Actions 
}