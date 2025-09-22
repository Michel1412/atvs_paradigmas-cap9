#include <stdio.h>

// Versão 1: parâmetro por valor
void dobrar_valor(int x) {
    x = x * 2;
    printf("Dentro de dobrar_valor: x = %d\n", x);
}

// Versão 2: parâmetro por referência (ponteiro)
void dobrar_referencia(int *x) {
    *x = (*x) * 2;
    printf("Dentro de dobrar_referencia: x = %d\n", *x);
}

int main() {
    int a = 5, b = 5;

    printf("Antes de dobrar valor: a = %d\n", a);
    dobrar_valor(a);
    printf("Depois de dobrar valor: a = %d\n\n", a);

    printf("Antes de dobrar por referencia: b = %d\n", b);
    dobrar_referencia(&b);
    printf("Depois de dobrar por referencia: b = %d\n", b);

    return 0;
}