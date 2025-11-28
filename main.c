#include <stdio.h>
#include "matrixop.h"

int main() {
    int matrixA[3][3] = {
        {1, 2, 7},
        {3, 4, 6},
        {99, 54, 19}
    };

    int matrixB[3][3] = {
        {5, 6, 10},
        {7, 8, 44},
        {0, 2, 75},
        
    };

    int sumMatrix[3][3];
    int mulMatrix[3][3];

    addMatrices(3, 3, matrixA, matrixB, sumMatrix);
    multiplyMatrices(3, 3, matrixA, 2, 2, matrixB, mulMatrix);

    printf("addMatrices---------------\n");

    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            printf("%5d", sumMatrix[i][j]);
        }
        printf("\n");
    }

    printf("multiplyMatrices-----------\n");

    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            printf("%5d", mulMatrix[0][0]);
        }
        printf("\n");
    }

    return 0;
}
