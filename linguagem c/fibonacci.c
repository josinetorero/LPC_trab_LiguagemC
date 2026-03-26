#include <stdio.h>

// Função recursiva para calcular Fibonacci
int fibonacci(int n) {
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
        return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int i;
    int n1 = 0, n2 = 1, proximo;

    printf("Versão Iterativa\n");
    printf("Os primeiros 11 números de Fibonacci são:\n");

    for(i = 1; i <= 11; i++) {
        printf("%d ", n1);
        proximo = n1 + n2;
        n1 = n2;
        n2 = proximo;
    }

    printf("\n\nVersão Recursiva\n");
    printf("Os primeiros 11 números de Fibonacci são:\n");

    for(i = 0; i < 11; i++) {
        printf("%d ", fibonacci(i));
    }

    return 0;
}
