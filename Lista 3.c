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

// ===========================================================================================================

// Lista 3 - Exercício 6

/*

#include <stdio.h>
#include <math.h>

#define PI 3.141592653589793
#define GRAVIDADE 9.8

double grausParaRadianos(double graus) {
    return graus * PI / 180.0;
}

double calcularTempoVoo(double velocidade, double anguloRad) {
    return (2.0 * velocidade * sin(anguloRad)) / GRAVIDADE;
}

double calcularAlcance(double velocidade, double anguloRad) {
    return (velocidade * velocidade * sin(2.0 * anguloRad)) / GRAVIDADE;
}

double calcularAlturaMaxima(double velocidade, double anguloRad) {
    double componenteVertical = velocidade * sin(anguloRad);
    return (componenteVertical * componenteVertical) / (2.0 * GRAVIDADE);
}

int main(void) {
    double velocidade, anguloGraus, anguloRad;
    double tempo, alcance, altura;

    printf("===== OPERACAO ENIAC: TRAJETORIA =====\n");
    printf("Digite a velocidade inicial (m/s): ");
    scanf("%lf", &velocidade);

    printf("Digite o angulo de lancamento (graus, entre 0 e 90): ");
    scanf("%lf", &anguloGraus);

    if (velocidade <= 0 || anguloGraus < 0 || anguloGraus > 90) {
        printf("Dados invalidos. Use velocidade positiva e angulo entre 0 e 90.\n");
        return 1;
    }

    anguloRad = grausParaRadianos(anguloGraus);

    tempo = calcularTempoVoo(velocidade, anguloRad);
    alcance = calcularAlcance(velocidade, anguloRad);
    altura = calcularAlturaMaxima(velocidade, anguloRad);

    printf("\n===== RESULTADOS DA TRAJETORIA =====\n");
    printf("Tempo total de voo: %.2f segundos\n", tempo);
    printf("Alcance horizontal: %.2f metros\n", alcance);
    printf("Altura maxima: %.2f metros\n", altura);

    return 0;
}

*/

// ===========================================================================================================

// Lista 3 - Exercício 7

/*

#include <stdio.h>

double calcularINSS(double salario) {
    double desconto = 0.0;

    if (salario <= 0) {
        return 0.0;
    }

    if (salario > 7507.49) {
        salario = 7507.49; /* teto da base de contribuicao mostrado na atividade
    }

    if (salario <= 1320.00) {
        desconto = salario * 0.075;
    } else {
        desconto = 1320.00 * 0.075;

        if (salario <= 2571.29) {
            desconto += (salario - 1320.00) * 0.09;
        } else {
            desconto += (2571.29 - 1320.00) * 0.09;

            if (salario <= 3856.94) {
                desconto += (salario - 2571.29) * 0.12;
            } else {
                desconto += (3856.94 - 2571.29) * 0.12;
                desconto += (salario - 3856.94) * 0.14;
            }
        }
    }

    return desconto;
}

int main(void) {
    double salario, desconto, salarioLiquido;

    printf("===== CALCULO DO INSS =====\n");
    printf("Digite o salario bruto: R$ ");
    scanf("%lf", &salario);

    if (salario < 0) {
        printf("Salario invalido.\n");
        return 1;
    }

    desconto = calcularINSS(salario);
    salarioLiquido = salario - desconto;

    printf("\nSalario bruto: R$ %.2f\n", salario);
    printf("Desconto do INSS: R$ %.2f\n", desconto);
    printf("Salario apos INSS: R$ %.2f\n", salarioLiquido);

    return 0;
}

*/

// ===========================================================================================================

// Lista 3 - Exercício 8

/*

#include <stdio.h>

double calcularIRPF(double baseCalculo) {
    if (baseCalculo <= 2259.20) {
        return 0.0;
    } else if (baseCalculo <= 2826.65) {
        return baseCalculo * 0.075 - 169.44;
    } else if (baseCalculo <= 3751.05) {
        return baseCalculo * 0.15 - 381.44;
    } else if (baseCalculo <= 4664.68) {
        return baseCalculo * 0.225 - 662.77;
    } else {
        return baseCalculo * 0.275 - 896.00;
    }
}

int main(void) {
    double baseCalculo, imposto;

    printf("===== CALCULO DO IRPF =====\n");
    printf("Digite a base de calculo mensal do IRPF: R$ ");
    scanf("%lf", &baseCalculo);

    if (baseCalculo < 0) {
        printf("Base de calculo invalida.\n");
        return 1;
    }

    imposto = calcularIRPF(baseCalculo);

    if (imposto < 0) {
        imposto = 0;
    }

    printf("IRPF a descontar: R$ %.2f\n", imposto);

    return 0;
}

*/

// ===========================================================================================================

// Lista 3 - Exercício 9

/*

#include <stdio.h>
#include <string.h>

double calcularINSS(double salario) {
    double desconto = 0.0;

    if (salario <= 0) return 0.0;
    if (salario > 7507.49) salario = 7507.49;

    if (salario <= 1320.00) {
        desconto = salario * 0.075;
    } else {
        desconto = 1320.00 * 0.075;
        if (salario <= 2571.29) {
            desconto += (salario - 1320.00) * 0.09;
        } else {
            desconto += (2571.29 - 1320.00) * 0.09;
            if (salario <= 3856.94) {
                desconto += (salario - 2571.29) * 0.12;
            } else {
                desconto += (3856.94 - 2571.29) * 0.12;
                desconto += (salario - 3856.94) * 0.14;
            }
        }
    }

    return desconto;
}

double calcularIRPF(double baseCalculo) {
    if (baseCalculo <= 2259.20) return 0.0;
    if (baseCalculo <= 2826.65) return baseCalculo * 0.075 - 169.44;
    if (baseCalculo <= 3751.05) return baseCalculo * 0.15 - 381.44;
    if (baseCalculo <= 4664.68) return baseCalculo * 0.225 - 662.77;
    return baseCalculo * 0.275 - 896.00;
}

int main(void) {
    char nome[100];
    double salarioBase, horasExtras;
    double valorHora, valorHorasExtras, salarioBruto;
    double descontoINSS, baseIRPF, descontoIRPF, salarioLiquido;

    printf("===== EMISSAO DE CONTRACHEQUE =====\n");

    printf("Nome do funcionario: ");
    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = '\0';

    printf("Salario base: R$ ");
    scanf("%lf", &salarioBase);

    printf("Quantidade de horas extras: ");
    scanf("%lf", &horasExtras);

    if (salarioBase < 0 || horasExtras < 0) {
        printf("Dados invalidos. Salario e horas extras nao podem ser negativos.\n");
        return 1;
    }

    valorHora = salarioBase / 220.0;
    valorHorasExtras = valorHora * 1.5 * horasExtras;
    salarioBruto = salarioBase + valorHorasExtras;

    descontoINSS = calcularINSS(salarioBruto);
    baseIRPF = salarioBruto - descontoINSS;
    descontoIRPF = calcularIRPF(baseIRPF);

    if (descontoIRPF < 0) descontoIRPF = 0;

    salarioLiquido = salarioBruto - descontoINSS - descontoIRPF;

    printf("\n==============================================\n");
    printf("                 CONTRACHEQUE                 \n");
    printf("==============================================\n");
    printf("Funcionario:             %s\n", nome);
    printf("Salario base:             R$ %10.2f\n", salarioBase);
    printf("Horas extras:             %10.2f h\n", horasExtras);
    printf("Valor das horas extras:   R$ %10.2f\n", valorHorasExtras);
    printf("----------------------------------------------\n");
    printf("Salario bruto:            R$ %10.2f\n", salarioBruto);
    printf("Desconto INSS:            R$ %10.2f\n", descontoINSS);
    printf("Base de calculo IRPF:     R$ %10.2f\n", baseIRPF);
    printf("Desconto IRPF:            R$ %10.2f\n", descontoIRPF);
    printf("----------------------------------------------\n");
    printf("SALARIO LIQUIDO:          R$ %10.2f\n", salarioLiquido);
    printf("==============================================\n");

    return 0;
}

*/
