// Lista 3 - Exercício 5

/*

#include <stdio.h>

void mostrarMenu(void) {
    printf("\n===== TERMINAL INFINITY CASH =====\n");
    printf("1 - Consultar saldo\n");
    printf("2 - Depositar\n");
    printf("3 - Sacar\n");
    printf("0 - Sair\n");
    printf("Escolha uma opcao: ");
}

double depositar(double saldo) {
    double valor;

    printf("Digite o valor do deposito: R$ ");
    scanf("%lf", &valor);

    if (valor > 0) {
        saldo += valor;
        printf("Deposito realizado com sucesso.\n");
    } else {
        printf("Valor de deposito invalido.\n");
    }

    return saldo;
}

double sacar(double saldo) {
    double valor;

    printf("Digite o valor do saque: R$ ");
    scanf("%lf", &valor);

    if (valor <= 0) {
        printf("Valor de saque invalido.\n");
    } else if (valor > saldo) {
        printf("Saldo insuficiente.\n");
    } else {
        saldo -= valor;
        printf("Saque realizado com sucesso.\n");
    }

    return saldo;
}

int main(void) {
    double saldo;
    int opcao;

    printf("Informe o saldo inicial: R$ ");
    scanf("%lf", &saldo);

    if (saldo < 0) {
        printf("O saldo inicial nao pode ser negativo.\n");
        return 1;
    }

    do {
        mostrarMenu();
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Saldo atual: R$ %.2f\n", saldo);
                break;
            case 2:
                saldo = depositar(saldo);
                break;
            case 3:
                saldo = sacar(saldo);
                break;
            case 0:
                printf("Obrigado por utilizar o Terminal Infinity Cash!\n");
                break;
            default:
                printf("Opcao invalida. Tente novamente.\n");
        }
    } while (opcao != 0);

    return 0;
}

*/
