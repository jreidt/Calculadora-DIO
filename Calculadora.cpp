#include <stdio.h>

int main() { 
    char operacao;
    float num1, num2, resultado;

    printf("Digite a operacao (+, -, *, /, %): ");
    scanf(" %c", &operacao); // Adiciona espaço para ignorar newline anterior

    printf("Digite o primeiro numero: ");
    scanf("%f", &num1);

    printf("Digite o segundo numero: ");
    scanf("%f", &num2);

    switch (operacao) {
        case '+':
            resultado = num1 + num2;
            break;

        case '-':
            resultado = num1 - num2;
            break;

        case '*':
            resultado = num1 * num2;
            break;

        case '/':
            if (num2 != 0) {
                resultado = num1 / num2;
            } else {
                printf("Erro: divisao por zero.\n");
                return 1;
            }
            break;
            
        case '%':
        	if (num2 != 0) {
                resultado = (int)num1 % (int)num2;
            } else {
                printf("Erro: divisao por zero.\n");
                return 1;
            }
            break;
        	

        default:
            printf("Operacao invalida.\n");
            return 1;
    }

    printf("O resultado eh: %.2f\n", resultado);
    return 0;
}

