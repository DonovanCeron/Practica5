#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    int valor;
    int peso;
    float ratio;
} Item;

int comparar(const void *a, const void *b) {
    Item *x = (Item *)a;
    Item *y = (Item *)b;

    if (y->ratio > x->ratio) return 1;
    else if (y->ratio < x->ratio) return -1;
    return 0;
}

int main() {
    int num, capacidad;

    printf("¿Cuántos artículos quieres generar?: ");
    scanf("%d", &num);

    int *valores = malloc(num * sizeof(int));
    int *pesos = malloc(num * sizeof(int));
    Item *items = malloc(num * sizeof(Item));

    srand(time(NULL));

    for (int i = 0; i < num; i++) {
        valores[i] = rand() % 91 + 10; // 10-100
        pesos[i] = rand() % 26 + 5;    // 5-30
        items[i].valor = valores[i];
        items[i].peso = pesos[i];
        items[i].ratio = (float)valores[i] / pesos[i];
    }

    printf("Capacidad de la mochila: ");
    scanf("%d", &capacidad);

    if (num < 50) {
        printf("\nArtículos generados:\n");
        for (int i = 0; i < num; i++) {
            printf("Item %d: Valor=%d Peso=%d\n", i+1, valores[i], pesos[i]);
        }
    } else {
        printf("\n(Se generaron 50 o más artículos, no se muestran todos.)\n");
    }

    // Ordenar por ratio
    qsort(items, num, sizeof(Item), comparar);

    float ganancia = 0;
    printf("\nArtículos tomados (valor, peso, fracción):\n");

    for (int i = 0; i < num; i++) {
        if (capacidad == 0) break;

        if (items[i].peso <= capacidad) {
            printf("(%d, %d, 1.0)\n", items[i].valor, items[i].peso);
            ganancia += items[i].valor;
            capacidad -= items[i].peso;
        } else {
            float fraccion = (float)capacidad / items[i].peso;
            printf("(%d, %d, %.2f)\n", items[i].valor, items[i].peso, fraccion);
            ganancia += items[i].valor * fraccion;
            capacidad = 0;
        }
    }

    printf("\nGanancia máxima: %.2f\n", ganancia);

    free(valores);
    free(pesos);
    free(items);

    return 0;
}
