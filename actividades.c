#include <stdio.h>

typedef struct {
    int inicio;
    int fin;
} Actividad;

void ordenar(Actividad arr[], int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-1-i; j++) {
            if (arr[j].fin > arr[j+1].fin) {
                Actividad temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int main() {
    int inicio[] = {1, 3, 0, 5, 8, 5};
    int fin[]    = {2, 4, 6, 7, 9, 9};
    int n = 6;

    Actividad acts[6];

    for (int i = 0; i < n; i++) {
        acts[i].inicio = inicio[i];
        acts[i].fin = fin[i];
    }

    ordenar(acts, n);

    printf("Actividades seleccionadas:\n");

    int tiempo_fin = -1;

    for (int i = 0; i < n; i++) {
        if (acts[i].inicio >= tiempo_fin) {
            printf("(%d, %d)\n", acts[i].inicio, acts[i].fin);
            tiempo_fin = acts[i].fin;
        }
    }

    return 0;
}
