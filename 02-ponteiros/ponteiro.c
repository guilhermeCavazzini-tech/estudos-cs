#include <stdio.h>

int main(void) {
    int idade = 25;
    int *p = &idade;
    int **pp = &p;

    printf("valor de idade: %d\n", idade);
    printf("endereco de idade: %p\n", (void*)&idade);
    printf("valor de p: %p\n", (void*)p);
    printf("o que tem em *p: %d\n", *p);

    *p = 30;
    printf("idade depois: %d\n", idade);
    printf("**pp: %d\n", **pp);
    return 0;
}