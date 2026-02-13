#include <stdio.h>
#include <time.h>

void preencher(int v[], int n) {
    for(int i = 0; i < n; i++) {
        v[i] = n - i; // ordem decrescente
    }
}

/* ------------------ Bubble Sort ------------------ */
void bubbleSort(int v[], int n, long long *comp, long long *mov) {

    int i, j, temp;
    *comp = 0;
    *mov = 0;

    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - 1; j++) {

            (*comp)++;

            if(v[j] > v[j+1]) {
                temp = v[j];
                v[j] = v[j+1];
                v[j+1] = temp;

                (*mov)++;
            }
        }
    }
}

/* ------------------ Selection Sort ------------------ */
void selectionSort(int v[], int n, long long *comp, long long *mov) {

    int i, j, min, temp;
    *comp = 0;
    *mov = 0;

    for(i = 0; i < n - 1; i++) {

        min = i;

        for(j = i + 1; j < n; j++) {

            (*comp)++;

            if(v[j] < v[min]) {
                min = j;
            }
        }

        temp = v[i];
        v[i] = v[min];
        v[min] = temp;

        (*mov)++;
    }
}

/* faazendo teste */
void testar(int tamanho) {

    int vetor[tamanho];
    long long comp, mov;

    clock_t inicio, fim;
    double tempo;

    /* Bubble */
    preencher(vetor, tamanho);

    inicio = clock();
    bubbleSort(vetor, tamanho, &comp, &mov);
    fim = clock();

    tempo = (double)(fim - inicio) * 1000 / CLOCKS_PER_SEC;

    printf("Bubble Sort | %d | %.2f ms | %lld | %lld\n",
           tamanho, tempo, comp, mov);

    /* Selection */
    preencher(vetor, tamanho);

    inicio = clock();
    selectionSort(vetor, tamanho, &comp, &mov);
    fim = clock();

    tempo = (double)(fim - inicio) * 1000 / CLOCKS_PER_SEC;

    printf("Selection Sort | %d | %.2f ms | %lld | %lld\n",
           tamanho, tempo, comp, mov);
}
int main() {

    printf("Algoritmo | Tamanho | Tempo(ms) | Comparacoes | Movimentacoes\n");

    testar(100);
    testar(1000);
    testar(10000);

    return 0;
}

