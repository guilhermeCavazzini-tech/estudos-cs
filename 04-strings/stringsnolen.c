#include <stdio.h>

size_t meu_strlen(char *s){
    size_t len = 0;
    while (*s != '\0') {
        len++;
        s++;
    }
    return len;
}

int main(void) {
    char nome[] = "Gui";

    printf("sizeof = %zu, strlen = %zu\n", sizeof(nome), meu_strlen(nome));

    for (int i = 0; nome[i] != '\0'; i++) {
        printf("nome[%d] = '%c' (codigo %d)\n", i, nome[i], nome[i]);
    }

    nome[0] = 'P';
    printf("%s\n", nome);
    return 0;
}