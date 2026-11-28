// Lista 2 - Exercício: 1

/*

#include <stdio.h>

int main()
{
    
    int idade, ano_atual, ano_de_nascimento; 
    
    printf("\nInsira a sua idade: ");
    scanf("%d", &idade);
    printf("\nInsira o ano atual: ");
    scanf("%d", &ano_atual);
    
    ano_de_nascimento = ano_atual - idade;
    
    printf("\nVocê tem %d, e o ano atual é %d, você nasceu em %d", idade, ano_atual, ano_de_nascimento);

    return 0;
}
*/

// =====================================================================================================================================

// Lista 2 - Exercício: 2

/*

#include <stdio.h>

int main()
{
    
    int kmH, mS;
    
    printf("Insira a velocidade em KM/H: ");
    scanf("%d", &kmH);
    
    mS = kmH / 3.6;
    
    printf("Convertendo a velocidade de %d KM/H para metros por segundo o resultado é: %d M/S", kmH, mS);

    return 0;
}

*/

// =====================================================================================================================================

// Lista 2 - Exercício: 3

/*

#include <stdio.h>

int main()
{
    float reais, cotacao, dolars;
    
    printf("Insira o valor em reais que será convertido: ");
    scanf("%f", &reais);
    printf("Insira o valor atual da cotação do dolar: ");
    scanf("%f", &cotacao);
    
    dolars = reais / cotacao;
    
    printf("O valor da conversão de %.2f$ reais para dolares, resutou em: %.2f$ dolares", reais, dolars);

    return 0;
}

*/

// =====================================================================================================================================

// Lista 2 - Exercício: 4
/*

#include <stdio.h>

int main()
{
    float graus_celsius, graus_fahrenheit;

    printf("\nInsira a Temperatura em Graus Celsius: ");
    scanf("%f", &graus_celsius);

    graus_fahrenheit = (graus_celsius * (9.0 / 5.0) + 32.0);

    printf("\nA conversão de %.2f Celsius para Fahrenheit resultou em: %.2f", graus_celsius, graus_fahrenheit);

    return 0;
}

*/

// =====================================================================================================================================

// Lista 2 - Exercício: 5

/*

#include <stdio.h>

int main()
{
    
    float angulo_graus, radianos;
    float pi = 3.141592;
    
    printf("\nInsira o Valor do Angulo em Graus: ");
    scanf("%f", &angulo_graus);

    radianos = angulo_graus * (pi / 180);
    
    printf("\nA Conversão de %.2f Graus, Resultou em: %f Radianos", angulo_graus, radianos);

    return 0;
}

*/

// =====================================================================================================================================

// Lista 2 - Exercício: 6

/*

#include <stdio.h>

int main()
{
    int number, sucessor, antecessor;
    
    printf("\nInsira um Numero: ");
    scanf("%d", &number);
    
    sucessor = number + 1;
    antecessor = number - 1;
     
    printf("\n- Numero: %d     ", number);
    printf("\n- Sucessor: %d   ", sucessor);
    printf("\n- Antecessor: %d ", antecessor);

    return 0;
}
*/

// =====================================================================================================================================

// Lista 2 - Exercício: 7

/*

#include <stdio.h>

int main()
{
    double premioTotal = 780000.00;
    double premioPrimeiro, premioSegundo, premioTerceiro;

    premioPrimeiro = premioTotal * 0.46;
    premioSegundo = premioTotal * 0.32;
    premioTerceiro = premioTotal - premioPrimeiro - premioSegundo;

    printf("Primeiro ganhador: R$ %.2f\n", premioPrimeiro);
    printf("Segundo ganhador: R$ %.2f\n", premioSegundo);
    printf("Terceiro ganhador: R$ %.2f\n\n", premioTerceiro);

    return 0;
}

*/

// =====================================================================================================================================

// Lista 2 - Exercício: 8

/*

#include <stdio.h>

int main()
{
    int totalSegundos, horas, minutos, segundos;

    printf("Digite o tempo em segundos: ");
    scanf("%d", &totalSegundos);

    horas = totalSegundos / 3600;
    minutos = (totalSegundos % 3600) / 60;
    segundos = totalSegundos % 60;

    printf("Tempo: %02d:%02d:%02d\n\n", horas, minutos, segundos);


    return 0;
}

*/

// =====================================================================================================================================

// Lista 2 - Exercício: 9

/*

#include <stdio.h>

int main()
{
    double tempoViagem, velocidadeMedia;
    double distancia, litros;

    printf("\nDigite o tempo da viagem em horas: ");
    scanf("%lf", &tempoViagem);

    printf("\nDigite a velocidade media em km/h: ");
    scanf("%lf", &velocidadeMedia);

    distancia = tempoViagem * velocidadeMedia;
    litros = distancia / 12.0;

    printf("Distancia percorrida: %.2f km\n", distancia);
    printf("Combustivel gasto: %.3f litros\n\n", litros);

    return 0;
}

*/

// =====================================================================================================================================

// Lista 2 - Exercício: 10

/*

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, b, c, maiorAB, maior;

    printf("Digite o primeiro valor: ");
    scanf("%d", &a);

    printf("Digite o segundo valor: ");
    scanf("%d", &b);

    printf("Digite o terceiro valor: ");
    scanf("%d", &c);

    maiorAB = (a + b + abs(a - b)) / 2;

    if (maiorAB > c) {
        maior = maiorAB;
    } else {
        maior = c;
    }

    printf("O maior valor e %d\n", maior);
    
    return 0;
}

*/
