#include <stdio.h>

int main() {
    int arr[2][2] = {
        {1, 2},
        {3, 4}
    };

    int i, j, temp;

    printf("The initial array:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    // Transpose logic
    for (i = 0; i < 2; i++) {
        for (j = i + 1; j < 2; j++) {
            temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }

    printf("The transposed array:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}

