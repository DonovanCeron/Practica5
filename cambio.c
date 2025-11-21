#include <stdio.h>

void cambio(int N, int monedas[], int size) {
    printf("Cambio para %d:\n", N);

    for (int i = 0; i < size; i++) {
        int m = monedas[i];
        int cantidad = N / m;
        if (cantidad > 0) {
            printf("Moneda %d: %d\n", m, cantidad);
        }
        N %= m;
    }
}

int main() {
    int N;
    int monedas[] = {25, 10, 5, 1};

    printf("Ingresa la cantidad para calcular el cambio: ");
    scanf("%d", &N);

    cambio(N, monedas, 4);

    return 0;
}
