#include <stdio.h>
#include "matrix.h"

int main() {
    printf("🧠 Initializing MatrixCompute-AI Low-Level Math Framework...\n\n");

    // Instantiating a 1x3 Input Vector (e.g., Sensor Metrics)
    Matrix input = allocate_matrix(1, 3);
    input.data[0] = 1.5; input.data[1] = -2.0; input.data[2] = 0.5;

    // Instantiating a 3x2 Weight Layer Matrix
    Matrix weights = allocate_matrix(3, 2);
    weights.data[0] = 0.8; weights.data[1] = 0.2;
    weights.data[2] = -0.5; weights.data[3] = 0.9;
    weights.data[4] = 0.4;  weights.data[5] = -0.1;

    printf("▶️ Input Vector Data Array:\n");
    print_matrix(&input);

    // Forward Step calculation (Dot Multiplication)
    Matrix layer_output = matrix_dot(&input, &weights);
    printf("\n💥 Layer Product State (Pre-Activation Matrix):\n");
    print_matrix(&layer_output);

    // Run Non-linear activation functions (ReLU)
    apply_relu(&layer_output);
    printf("\n✨ Activated Layer State Vector (Post-ReLU Outputs):\n");
    print_matrix(&layer_output);

    // Memory Housekeeping
    free_matrix(&input);
    free_matrix(&weights);
    free_matrix(&layer_output);
    return 0;
}
