
// Lista 5 - Exercício 1

/*

#include <stdio.h>

int main(void) {
    int numeros[100];
    int i, j, auxiliar;

    // Le os 100 numeros
    for (i = 0; i < 100; i++) {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    // Mostra na ordem inversa
    printf("\nOrdem inversa:\n");

    for (i = 99; i >= 0; i--) {
        printf("%d ", numeros[i]);
    }

    // Ordena do maior para o menor
    for (i = 0; i < 99; i++) {
        for (j = 0; j < 99 - i; j++) {

            if (numeros[j] < numeros[j + 1]) {

                auxiliar = numeros[j];
                numeros[j] = numeros[j + 1];
                numeros[j + 1] = auxiliar;
            }
        }
    }

    // Mostra ordenado
    printf("\n\nDo maior para o menor:\n");

    for (i = 0; i < 100; i++) {
        printf("%d ", numeros[i]);
    }

    printf("\n");

    return 0;
}

*/

//===============================================================================

// Lista 5 - Exercício 2

/*

#include <stdio.h>

int main(void) {
    double numero, mantissa;
    int expoente = 0;

    printf("Digite um numero positivo: ");
    scanf("%lf", &numero);

    if (numero <= 0) {
        printf("Numero invalido!\n");
        return 1;
    }

    mantissa = numero;

    // Ajusta para ficar entre 1 e 10
    while (mantissa >= 10.0) {
        mantissa = mantissa / 10.0;
        expoente++;
    }

    while (mantissa < 1.0) {
        mantissa = mantissa * 10.0;
        expoente--;
    }

    printf("Notacao cientifica: %.6f x 10^%d\n",
           mantissa, expoente);

    return 0;
}

*/

//===============================================================================

// Lista 5 - Exercício 3

/*

#include <stdio.h>

int main(void) {
    int numero;
    int bits[7];
    int quantidade = 0;
    int i;

    printf("Digite um numero de 1 a 64: ");
    scanf("%d", &numero);

    if (numero < 1 || numero > 64) {
        printf("Numero invalido!\n");
        return 1;
    }

    // Converte para binario
    while (numero > 0) {

        bits[quantidade] = numero % 2;

        quantidade++;

        numero = numero / 2;
    }

    // Mostra os bits na ordem correta
    printf("Valor em binario: ");

    for (i = quantidade - 1; i >= 0; i--) {
        printf("%d", bits[i]);
    }

    printf("\n");

    return 0;
}

*/

//===============================================================================

// Lista 5 - Exercício 4

/*


#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int numero, maior;
    int i;

    printf("Digite o 1 valor: ");
    scanf("%d", &maior);

    // Compara os outros 9 valores
    for (i = 2; i <= 10; i++) {

        printf("Digite o %d valor: ", i);
        scanf("%d", &numero);

        // Formula para encontrar o maior
        maior = (maior + numero + abs(maior - numero)) / 2;
    }

    printf("%d eh o maior\n", maior);

    return 0;
}

*/

//===============================================================================

// Lista 5 - Exercício 5

/*

#include <stdio.h>

// Funcao para verificar se um numero e primo
int ehPrimo(int numero) {
    int divisor;

    if (numero < 2) {
        return 0;
    }

    for (divisor = 2; divisor <= numero / divisor; divisor++) {

        if (numero % divisor == 0) {
            return 0;
        }
    }

    return 1;
}

int main(void) {
    int numeros[100];
    int i;

    // Le os 100 numeros
    for (i = 0; i < 100; i++) {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    // Verifica cada numero
    printf("\nResultados:\n");

    for (i = 0; i < 100; i++) {

        printf("%d: ", numeros[i]);

        // Verifica par ou impar
        if (numeros[i] % 2 == 0) {
            printf("Par; ");
        } else {
            printf("Impar; ");
        }

        // Verifica se e primo
        if (ehPrimo(numeros[i])) {
            printf("Primo\n");
        } else {
            printf("Nao primo\n");
        }
    }

    return 0;
}

*/

//===============================================================================

// Lista 5 - Exercício 6

/*

#include <stdio.h>
#include <math.h>

int main(void) {
    double x1[10], y1[10];
    double x2[10], y2[10];

    double distancia;
    double diferencaX, diferencaY;

    int i;

    // Le as coordenadas do primeiro ponto
    printf("Coordenadas do primeiro ponto:\n");

    for (i = 0; i < 10; i++) {

        printf("Digite x1 e y1 do par %d: ", i + 1);

        scanf("%lf %lf", &x1[i], &y1[i]);
    }

    // Le as coordenadas do segundo ponto
    printf("\nCoordenadas do segundo ponto:\n");

    for (i = 0; i < 10; i++) {

        printf("Digite x2 e y2 do par %d: ", i + 1);

        scanf("%lf %lf", &x2[i], &y2[i]);
    }

    // Calcula as distancias
    printf("\nDistancias:\n");

    for (i = 0; i < 10; i++) {

        diferencaX = x2[i] - x1[i];

        diferencaY = y2[i] - y1[i];

        distancia = sqrt(
            diferencaX * diferencaX +
            diferencaY * diferencaY
        );

        printf("Par %d: %.2f\n", i + 1, distancia);
    }

    return 0;
}

*/

//===============================================================================

// Lista 5 - Exercício 7

/*

#include <stdio.h>

int main(void) {
    int numeros[100];
    int i;
    int encontrou = 0;

    // Le os 100 numeros
    for (i = 0; i < 100; i++) {

        printf("Digite o %d numero: ", i + 1);

        scanf("%d", &numeros[i]);
    }

    printf("\nSequencias consecutivas:\n");

    i = 0;

    while (i < 99) {

        // Verifica se o proximo numero e o atual + 1
        if (numeros[i + 1] == numeros[i] + 1) {

            encontrou = 1;

            printf("Sequencia: %d", numeros[i]);

            // Continua enquanto os numeros forem consecutivos
            while (i < 99 &&
                   numeros[i + 1] == numeros[i] + 1) {

                i++;

                printf(" %d", numeros[i]);
            }

            printf("\n");

        } else {

            i++;
        }
    }

    if (encontrou == 0) {
        printf("Nenhuma sequencia encontrada.\n");
    }

    return 0;
}

*/
