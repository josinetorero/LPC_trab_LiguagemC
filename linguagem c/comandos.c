#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* DEFINICOES */
#define PI 3.14159
#define MENSAGEM "Programa Completo de Demonstração"

/* Novo tipo com typedef */
typedef unsigned int uint;

/* Enumeracao */
enum Estado {APROVADO, REPROVADO};

/* Estrutura */
struct Pessoa {
    char nome[50];
    int idade;
    float altura;
};

/* FUNCOES */

// Linha 
void linha() {
    printf("\n==================================================\n");
}

// Funcao com retorno
int soma(int a, int b) {
    return a + b;
}

// Funcao com ponteiro
void dobrarValor(int *num) {
    *num = (*num) * 2;
}

/* FUNCAO PRINCIPAL */
int main() {

    linha();
    printf("=== %s ===\n", MENSAGEM);
    printf("Este programa demonstra os principais conceitos da linguagem C.\n");
    linha();

    /* TIPOS DE DADOS */
    printf("\n[1] TIPOS DE DADOS\n");

    int a = 10;
    short int b = 5;
    long int c = 1000;
    unsigned int d = 20;
    float e = 5.5;
    double f = 10.12345;
    char letra = 'A';
    const int constante = 99;
    uint numero = 50;

    printf("int (a) = %d\n", a);
    printf("short int (b) = %d\n", b);
    printf("long int (c) = %ld\n", c);
    printf("unsigned int (d) = %u\n", d);
    printf("float (e) = %.2f\n", e);
    printf("double (f) = %.5lf\n", f);
    printf("char (letra) = %c\n", letra);
    printf("const int (constante) = %d\n", constante);
    printf("typedef uint (numero) = %u\n", numero);

    /*  OPERADORES */
    printf("\n[2] OPERADORES ARITMETICOS\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);

    /*  CONDICIONAIS */
    printf("\n[3] CONDICIONAIS\n");

    if (a > b && d > 10)
        printf("A condição (a > b && d > 10) é VERDADEIRA.\n");
    else
        printf("A condição é FALSA.\n");

    int maior = (a > b) ? a : b;
    printf("Maior valor entre %d e %d = %d\n", a, b, maior);

    /*  INCREMENTO e CASTING */
    a++;
    b--;

    float resultado = (float)a / b;

    printf("\nApós incremento/decremento: a = %d, b = %d\n", a, b);
    printf("Divisão real com casting: %.2f\n", resultado);

    linha();

    /*  SWITCH */
    printf("[4] ESTRUTURA SWITCH\n");

    int opcao = 1;
    printf("Opção escolhida: %d\n", opcao);

    switch(opcao) {
        case 1:
            printf("Você escolheu a Opção 1.\n");
            break;
        case 2:
            printf("Você escolheu a Opção 2.\n");
            break;
        default:
            printf("Opção inválida.\n");
    }

    linha();

    /*  LACOS */
    printf("[5] ESTRUTURAS DE REPETICAO\n");

    printf("\nLaço FOR:\n");
    for(int i = 0; i < 5; i++) {
        if(i == 2) continue;
        if(i == 4) break;
        printf("Iteração i = %d\n", i);
    }

    printf("\nLaço WHILE:\n");
    int contador = 0;
    while(contador < 3) {
        printf("contador = %d\n", contador);
        contador++;
    }

    printf("\nLaço DO WHILE:\n");
    int x = 0;
    do {
        printf("x = %d\n", x);
        x++;
    } while(x < 2);

    linha();

    /*  ARRAYS */
    printf("[6] ARRAYS\n");

    int vetor[5] = {1,2,3,4,5};
    for(int i = 0; i < 5; i++) {
        printf("vetor[%d] = %d\n", i, vetor[i]);
    }

    /*  STRINGS  */
    printf("\n[7] STRINGS\n");

    char nome[20] = "Tiana";
    printf("Nome armazenado: %s\n", nome);
    printf("Quantidade de caracteres: %lu\n", strlen(nome));

    linha();

    /*  PONTEIROS  */
    printf("[8] PONTEIROS\n");

    int valor = 10;
    int *ptr = &valor;

    printf("Valor da variável: %d\n", valor);
    printf("Endereço de memória: %p\n", (void*)ptr);
    printf("Valor acessado pelo ponteiro: %d\n", *ptr);

    dobrarValor(&valor);
    printf("Valor após dobrar (via ponteiro): %d\n", valor);

    linha();

    /*STRUCT */
    printf("[9] STRUCT\n");

    struct Pessoa p1;

    strcpy(p1.nome, "Maria");
    p1.idade = 20;
    p1.altura = 1.65;

    printf("Dados da Pessoa:\n");
    printf("Nome: %s\n", p1.nome);
    printf("Idade: %d anos\n", p1.idade);
    printf("Altura: %.2f metros\n", p1.altura);

    linha();

    /* ENUM */
    printf("[10] ENUM\n");

    enum Estado resultadoFinal = APROVADO;

    if(resultadoFinal == APROVADO)
        printf("Resultado final: ALUNO APROVADO.\n");
    else
        printf("Resultado final: ALUNO REPROVADO.\n");

    linha();

    /*  SIZEOF  */
    printf("[11] OPERADOR SIZEOF\n");

    printf("Tamanho do tipo int: %lu bytes\n", sizeof(int));
    printf("Tamanho da struct Pessoa: %lu bytes\n", sizeof(struct Pessoa));

    linha();
    printf("Fim do programa.\n");

    return 0;
}
