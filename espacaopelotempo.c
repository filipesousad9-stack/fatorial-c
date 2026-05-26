#include <stdio.h>

double calcular_distancia(double v, double t, int tem_aceleracao, double a);

int main() {
    double v, t, a = 0.0;
    int resposta;
    
    printf("Digite a velocidade: ");
    scanf("%lf", &v);
    printf("Digite o tempo: ");
    scanf("%lf", &t);
    
    printf("Ha aceleracao? (1 - Sim / 0 - Nao): ");
    scanf("%d", &resposta);
    
    if (resposta == 1) {
        printf("Digite o valor da aceleracao: ");
        scanf("%lf", &a);
    }
    
    double distancia = calcular_distancia(v, t, resposta, a);
    printf("A distancia percorrida eh: %.2f\n", distancia);
    
    printf("Criado por [SEU NOME]"); // Instrução de autoria obrigatória 
    return 0;
}