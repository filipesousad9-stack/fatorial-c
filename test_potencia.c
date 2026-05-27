#include <stdio.h>
#include <assert.h>

long long calcular_potencia(int base, int expoente);

int main() {
    // Casos de teste obrigatórios [cite: 85]
    assert(calcular_potencia(2, 2) == 4);    // 2^2 = 4 [cite: 86]
    assert(calcular_potencia(3, 3) == 27);   // 3^3 = 27 [cite: 87]
    assert(calcular_potencia(4, 4) == 256);  // 4^4 = 256 [cite: 88]
    assert(calcular_potencia(5, 5) == 3125); // 5^5 = 3125 [cite: 89]
    
    printf("Todos os testes de Potencia passaram com sucesso!\n");
    printf("Criado por [SEU NOME]"); // Instrução de autoria obrigatória 
    return 0; // Tipo int para execução no GitHub Actions 
}