#include <stdio.h>

long long calcular_potencia(int base, int expoente);

int main() {
    int base, expoente;
    
    printf("Digite o valor inteiro da base: ");
    scanf("%d", &base);
    printf("Digite o valor inteiro do expoente: ");
    scanf("%d", &expoente);
    
    long long resultado = calcular_potencia(base, expoente);
    printf("%d elevado a %d eh: %lld\n", base, expoente, resultado);
    
    printf("Criado por [SEU NOME]"); // Instrução de autoria obrigatória 
    return 0;
}