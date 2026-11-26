#include "matrixfunc.h"

int func3(int *matptr, size_t rows, size_t cols, size_t *max_row, size_t *max_col) {
    int max_val = *(matptr); 
    *max_row = 0;
    *max_col = 0;

    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            int current = *(matptr + i * cols + j);
            if (current > max_val) {
                max_val = current;
                *max_row = i;
                *max_col = j;
            }
        }
    }
    return max_val;
}

int func16(int *matptr, size_t rows, size_t cols, int k) {
    int sum = 0;
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            int current = *(matptr + i * cols + j);
            if (current < k) {
                sum += current;
            }
        }
    }
    return sum;
}

int func25(int *matptr, size_t rows, size_t cols) {
    int sum = 0;
    size_t min_size;

    if (rows < cols) {
        min_size = rows;
    } 
    else {
        min_size = cols;
    }
    
    for (size_t i = 0; i < min_size; i++) {
        sum += *(matptr + i * cols + i);
    }
    return sum;
}
