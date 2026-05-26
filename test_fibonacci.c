#include <stdio.h>
#include <assert.h>

int calcular_fibonacci(int n);

int main() {
    // Casos de teste obrigatórios [cite: 95]
    assert(calcular_fibonacci(0) == 0);  // F(0) = 0 [cite: 96]
    assert(calcular_fibonacci(1) == 1);  // F(1) = 1 [cite: 97]
    assert(calcular_fibonacci(6) == 8);  // F(6) = 8 [cite: 98]
    assert(calcular_fibonacci(9) == 34); // F(9) = 34 [cite: 99]
    
    printf("Todos os testes de Fibonacci passaram com sucesso!\n");
    printf("Criado por [SEU NOME]"); // Instrução de autoria obrigatória 
    return 0; // Tipo int para execução no GitHub Actions 
}