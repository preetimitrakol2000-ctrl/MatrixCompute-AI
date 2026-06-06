#ifndef MATRIX_H
#define MATRIX_H

typedef struct {
    int rows;
    int cols;
    double* data;
} Matrix;

Matrix allocate_matrix(int rows, int cols);
void free_matrix(Matrix* m);
Matrix matrix_dot(Matrix* a, Matrix* b);
void apply_relu(Matrix* m);
void print_matrix(Matrix* m);

#endif
