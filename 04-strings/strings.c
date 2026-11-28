#include <stdio.h>
#include <string.h>

int main(void) {
    char nome[] = "Gui";

    printf("sizeof = %zu, strlen = %zu\n", sizeof(nome), strlen(nome));

    for (int i = 0; nome[i] != '\0'; i++) {
        printf("nome[%d] = '%c' (codigo %d)\n", i, nome[i], nome[i]);
    }

    nome[0] = 'P';
    printf("%s\n", nome);
    return 0;
}