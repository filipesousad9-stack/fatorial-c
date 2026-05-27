#include <stdio.h>

double calcular_juros_simples(double capital, double taxa, double tempo);

int main() {
    double capital, taxa, tempo;
    
    printf("Digite o capital inicial: ");
    scanf("%lf", &capital);
    printf("Digite a taxa de juros (em decimal, ex: 10%% = 0.10): ");
    scanf("%lf", &taxa);
    printf("Digite o tempo: ");
    scanf("%lf", &tempo);
    
    double juros = calcular_juros_simples(capital, taxa, tempo);
    printf("Valor dos juros a ser pago: %.2f\n", juros);
    printf("Montante total: %.2f\n", capital + juros); // M = C + J [cite: 55]
    
    printf("Criado por [SEU NOME]"); // Instrução de autoria obrigatória 
    return 0;
}