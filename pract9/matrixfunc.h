#ifndef MATRIXFUNC_H
#define MATRIXFUNC_H

#include <stdio.h>
#include <stddef.h>

int find_max_index(int *matptr, size_t rows, size_t cols, size_t *max_row, size_t *max_col);
int sum_below_k(int *matptr, size_t rows, size_t cols, int k);
int sum_main_diagonal(int *matptr, size_t rows, size_t cols);

#endif
