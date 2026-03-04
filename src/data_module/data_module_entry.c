#include <stdio.h>
#include <stdlib.h>

#include "data_io.h"
#include "data_process.h"

int main() {
    double *data;
    int n;
    int ch;
    int scanned_items;

    scanned_items = scanf("%d%c", &n, &ch);

    if (scanned_items != 2) {
        printf("ERROR");
        return 1;
    }

    if (ch != '\n') {
        printf("ERROR");
        return 1;
    }

    if (n <= 0) {
        printf("ERROR");
        return 1;
    }

    data = (double *)malloc(n * sizeof(double));
    if (data == NULL) {
        printf("ERROR");
        return 1;
    }

    int result = input(data, n);
    if (result == -1) {
        printf("ERROR");
        free(data);
        return 1;
    }

    if ((ch = getchar()) != '\n' && ch != EOF) {
        while (ch == ' ' || ch == '\t') {
            ch = getchar();
        }
        if (ch != '\n' && ch != EOF) {
            printf("ERROR");
            free(data);
            return 1;
        }
    }

    if (normalization(data, n))
        output(data, n);
    else
        printf("ERROR");

    free(data);
    return 0;
}
