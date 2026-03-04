#include <stdio.h>
#include <stdlib.h>

#include "data_io.h"
#include "data_process.h"
#include "decision.h"

void sort(double *data, int n);

int main() {
    double *data;
    int n;

    printf("LOAD DATA...\n");

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("ERROR");
        return 1;
    }

    data = (double *)malloc(n * sizeof(double));
    if (data == NULL) {
        printf("ERROR");
        return 1;
    }

    if (input(data, n) == -1) {
        printf("ERROR");
        free(data);
        return 1;
    }

    printf("RAW DATA:\n\t");
    output(data, n);

    printf("\nNORMALIZED DATA:\n\t");
    normalization(data, n);
    output(data, n);

    printf("\nSORTED NORMALIZED DATA:\n\t");
    sort(data, n);
    output(data, n);

    printf("\nFINAL DECISION:\n\t");
    if (make_decision(data, n))
        printf("YES");
    else
        printf("NO");

    free(data);
    return 0;
}

void sort(double *data, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (data[j] > data[j + 1]) {
                double temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}
