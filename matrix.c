#include <stdio.h>
#include <stdlib.h>
#include "matrix.h"

Matrix allocate_matrix(int rows, int cols) {
    Matrix m;
    m.rows = rows;
    m.cols = cols;
    m.data = (double*)malloc(rows * cols * sizeof(double));
    return m;
}

void free_matrix(Matrix* m) {
    if (m->data != NULL) {
        free(m->data);
        m->data = NULL;
    }
}

Matrix matrix_dot(Matrix* a, Matrix* b) {
    Matrix result = allocate_matrix(a->rows, b->cols);
    for (int i = 0; i < a->rows; i++) {
        for (int j = 0; j < b->cols; j++) {
            double sum = 0;
            for (int k = 0; k < a->cols; k++) {
                sum += a->data[i * a->cols + k] * b->data[k * b->cols + j];
            }
            result.data[i * result.cols + j] = sum;
        }
    }
    return result;
}

void apply_relu(Matrix* m) {
    for (int i = 0; i < m->rows * m->cols; i++) {
        if (m->data[i] < 0.0) m->data[i] = 0.0;
    }
}

void print_matrix(Matrix* m) {
    for (int i = 0; i < m->rows; i++) {
        printf("  [ ");
        for (int j = 0; j < m->cols; j++) {
            printf("%.2f ", m->data[i * m->cols + j]);
        }
        printf("]\n");
    }
}
