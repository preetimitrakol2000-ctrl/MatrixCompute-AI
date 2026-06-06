# MatrixCompute-AI

A low-level foundational math processing layer optimized for AI engines in pure C. This repository shows an understanding of how matrices are structured linearly inside computer memory cache blocks.

## ⚡ Key Implementations
* **Row-Major Memory Mapping:** Matrices are flattened dynamically into flat 1D structures for swift cache allocation.
* **ReLU Activation Function Node:** Integrated low-level non-linear mapping.

## 📦 Compile
```bash
gcc main.c matrix.c -o matrix_engine
./matrix_engine
