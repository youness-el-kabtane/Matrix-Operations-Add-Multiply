#ifndef MATRIXOP_H
#define MATRIXOP_H

#include <stdio.h>

static void addMatrices(int rows, int cols, int A[rows][cols], int B[rows][cols], int result[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = A[i][j] + B[i][j];
        }
    }
}

static void multiplyMatrices(int rowsA, int colsA, int A[rowsA][colsA],
                             int rowsB, int colsB, int B[rowsB][colsB],
                             int result[rowsA][colsB]) {
    if (colsA != rowsB) {
        printf("Error: Incompatible dimensions for multiplication.\n");
        return;
    } else {
        for (int i = 0; i < rowsA; i++) {
            for (int j = 0; j < colsB; j++) {
                result[i][j] = 0;
                for (int k = 0; k < colsA; k++) {
                    result[i][j] += A[i][k] * B[k][j];
                }
            }
        }

    }

    
}

#endif
