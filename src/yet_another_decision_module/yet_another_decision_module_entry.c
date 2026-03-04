#include <stdio.h>
#include <stdlib.h>

#include "data_io.h"
#include "decision.h"

int main() {
    double *data;
    int n;

    // Ввод размера массива
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("ERROR");
        return 1;
    }

    // Выделение памяти
    data = (double *)malloc(n * sizeof(double));
    if (data == NULL) {
        printf("ERROR");
        return 1;
    }

    // Ввод данных
    if (input(data, n) == -1) {
        printf("ERROR");
        free(data);
        return 1;
    }

    // Принятие решения
    if (make_decision(data, n))
        printf("YES");
    else
        printf("NO");

    free(data);
    return 0;
}