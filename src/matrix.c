#include "matrix.h"
#include <stdio.h>
#include <stdlib.h>

Matrix Matrix_create(int rows, int cols){
    Matrix M;
    M.rows = rows;
    M.cols = cols;
    M.data = (double *)malloc(rows * cols * sizeof(double));
    return M;
}

void Matrix_free(Matrix * M){
    free(M->data);
    M->data = NULL;
    M->cols = 0;
    M->rows = 0;
}

void Matrix_init_zeros(Matrix *M){
    if (!M || !M->data) return;
    for (int i = 0; i < M->cols*M->rows; ++i){
        M->data[i] = 0.0;
    }
}
void Matrix_init_random(Matrix *M, int min, int max){
    if (!M || !M->data) return;
    for (int i = 0; i < M->cols*M->rows; ++i){
        double v = (double)rand() / ((double)RAND_MAX + 1.0);
        M->data[i] = min + v * (max-min);
    }
}

void Matrix_print(const Matrix *M){
    if (!M || !M->data) return;
    for (int i = 0; i < M->rows; ++i){
        printf("[ ");
        for (int j = 0; j < M->cols; ++j){
            printf("%8.3f", M->data[i * M->cols + j]);
        }
        printf("]\n");
    }
    printf("\n");
}

int Matrix_naive_multiply(const Matrix *A, const Matrix *B, Matrix *C);