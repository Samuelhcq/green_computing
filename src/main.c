#include "matrix.h"
#include <stdio.h>

int main(void){
    Matrix Z = Matrix_create(2, 2);
    Matrix A = Matrix_create(2, 2);
    Matrix B = Matrix_create(2, 2);

    Matrix_init_zeros(&Z);
    Matrix_init_random(&A, 0, 10);
    Matrix_init_random(&B, 0, 10);

    printf("Matrice nulle \n");
    Matrix_print(&Z);

    printf("Matrice A \n");
    Matrix_print(&A);

    printf("Matrice B \n");
    Matrix_print(&B);

    Matrix_free(&Z);
    Matrix_free(&A);
    Matrix_free(&B);
}