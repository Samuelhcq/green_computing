#ifndef MATRIX_H
#define MATRIX_H

#include <stddef.h>

typedef struct{
    int rows;
    int cols;
    double *data;
} Matrix;


Matrix Matrix_create(int rows, int cols);
void Matrix_free(Matrix * M);

void Matrix_init_zeros(Matrix *M);
void Matrix_init_random(Matrix *M, int min, int max);

void Matrix_print(const Matrix *M);
int Matrix_naive_multiply(const Matrix *A, const Matrix *B, Matrix *C);
#endif