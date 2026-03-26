#include <stdio.h>
#include <ctype.h>
#include <string.h>

// Função para verificar se é palavra reservada
int palavraReservada(char letra[]) {
     char *reservadas[] = {
        "auto", "break", "case", "char", "const", "continue",
        "default", "do", "double", "else", "enum", "extern",
        "float", "for", "goto", "if", "inline", "int", "long",
        "register", "restrict", "return", "short", "signed",
        "sizeof", "static", "struct", "switch", "typedef",
        "union", "unsigned", "void", "volatile", "while"
    };

    int n = sizeof(reservadas) / sizeof(reservadas[0]);
   
    for (int i = 0; i < n; i++) {
        if (strcmp(letra, reservadas[i]) == 0) {
            return 1;
        }
    }
    return 0;
}

// Função para verificar identificador
int ehIdentificador(char str[]) {
    // Primeiro caractere
    if (!(isalpha(str[0]) || str[0] == '_')) {
        return 0;
    }

    // Restantes caracteres
    for (int i = 1; i < strlen(str); i++) {
        if (!(isalnum(str[i]) || str[i] == '_')) {
            return 0;
        }
    }

    // Verificar se é palavra reservada
    if (palavraReservada(str)) {
        return 0;
    }

    return 1;
}

int main() {
    char lexema[50];

    printf("Digite um lexema: ");
    scanf("%s", lexema  );

    if (ehIdentificador(lexema)) {
        printf("Identificador valido\n");
    } else {
        printf("Identificador invalido\n");
    }

    return 0;
}