#include <stdio.h>

int main() {
    int opcao;
    float saldo = 1000.00; // valor inicial fictício

    printf("1. Consultar saldo\n");
    printf("2. Fazer depósito\n");
    printf("3. Fazer saque\n");
    printf("Digite a opção desejada: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("O seu saldo é: R$ %.2f\n", saldo);
            break;

        case 2:
            printf("Digite o banco desejado:\n");
            printf("Digite a agência:\n");
            printf("Digite a conta:\n");
            break;

        case 3:
            printf("Digite o valor a sacar:\n");
            break;

        default:
            printf("Opção inválida! Tente novamente.\n");
    }

    return 0;
}
