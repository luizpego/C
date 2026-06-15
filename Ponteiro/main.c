#include <stdio.h>
#include <stdlib.h>

int calcular(int A, int B, int *soma, int *multiplicacao)
{
    *soma = A + B;
    *multiplicacao = A * B;
}

int main()
{
    int A = 0, B = 0;
    int s = 0, m = 0;
    printf("Digite o primeiro valor\n");
    scanf("%d", &A);
    printf("Digite o segundo valor\n");
    scanf("%d", &B);
    calcular(A, B, &s, &m);
    printf("O valor da soma e:%d e o da multiplicacao e:%d\n", s, m);
}