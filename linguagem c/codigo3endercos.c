#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 200

// Pilha de operadores
char pilhaOp[MAX];
int topoOp;

// Pilha para geracao de TAC
char pilhaTac[MAX][MAX];
int topoTac;

//  PRIORIDADE 
int prioridade(char op) {
    if(op == '*' || op == '/') 
        return 2;
    if(op == '+' || op == '-') 
        return 1;

    return 0;
}

//  PILHA OPERADORES 
void pushOp(char op) {
    if(topoOp < MAX-1)
        pilhaOp[++topoOp] = op;
}

char popOp() {
    if(topoOp >= 0)
        return pilhaOp[topoOp--];
    return '\0';
}

// PILHA TAC 
void pushTac(char *val) {
    if(topoTac < MAX-1)
        strcpy(pilhaTac[++topoTac], val);
}

char* popTac() {
    if(topoTac >= 0)
        return pilhaTac[topoTac--];
    return NULL;
}

//  MAIN 
int main() {

    char expr[MAX];
    char postfix[MAX];
    char *igual;
    int j;

    //Entrada validada com DO-WHILE
    do {
        printf("Digite a expressao (ex: x = a + b * d - c):\n");
        fgets(expr, MAX, stdin);

        igual = strchr(expr, '=');

        if(igual == NULL)
            printf("Expressao invalida! Tente novamente.\n");

    } while(igual == NULL);

    // Resetar pilhas
    topoOp = -1;
    topoTac = -1;
    j = 0;

    //  Obter variável do lado esquerdo
    int pos = igual - expr;

    while(pos > 0 && isspace(expr[pos-1]))
        pos--;

    char resultado[MAX];
    int k = 0;

    for(int i = 0; i < pos; i++) {
        if(!isspace(expr[i]))
            resultado[k++] = expr[i];
    }
    resultado[k] = '\0';

    // Início da expressao apos '='
    int inicio = (igual - expr) + 1;

    //  INFIXA → POSFIXA 
    for(int i = inicio; expr[i] != '\0'; ) {

        if(isspace(expr[i])) {
            i++;
            continue;
        }

        if(isalnum(expr[i])) {
            while(isalnum(expr[i])) {
                postfix[j++] = expr[i++];
            }
            postfix[j++] = ' ';
        }

        else if(expr[i] == '(') {
            pushOp(expr[i]);
            i++;
        }

        else if(expr[i] == ')') {
            while(topoOp != -1 && pilhaOp[topoOp] != '(') {
                postfix[j++] = popOp();
                postfix[j++] = ' ';
            }
            popOp(); 
            i++;
        }

        else { 
            while(topoOp != -1 &&
                  prioridade(pilhaOp[topoOp]) >= prioridade(expr[i])) {
                postfix[j++] = popOp();
                postfix[j++] = ' ';
            }
            pushOp(expr[i]);
            i++;
        }
    }

    while(topoOp != -1) {
        postfix[j++] = popOp();
        postfix[j++] = ' ';
    }

    postfix[j] = '\0';

    printf("\nExpressao Posfixa:\n%s\n", postfix);

    //  GERAR TAC 
    printf("\nCodigo de 3 enderecos:\n");

    int temp = 1;
    char token[MAX];

    for(int i = 0; i < strlen(postfix); ) {

        if(isspace(postfix[i])) {
            i++;
            continue;
        }

        int t = 0;
        while(!isspace(postfix[i]) && postfix[i] != '\0') {
            token[t++] = postfix[i++];
        }
        token[t] = '\0';

        if(strlen(token) == 1 && strchr("+-*/", token[0])) {

            char *op2 = popTac();
            char *op1 = popTac();

            if(op1 == NULL || op2 == NULL) {
                printf("Erro na expressao!\n");
                return 1;
            }

            char tempVar[MAX];
            sprintf(tempVar, "t%d", temp++);

            printf("%s = %s %s %s\n", tempVar, op1, token, op2);

            pushTac(tempVar);
        }
        else {
            pushTac(token);
        }
    }

    char *final = popTac();

    printf("%s = %s\n", resultado, final);

    return 0;
}
