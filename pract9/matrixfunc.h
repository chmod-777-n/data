#ifndef MATRIXFUNC_H
#define MATRIXFUNC_H

#include <stdio.h>
#include <stddef.h>

int func3(int *matptr, size_t rows, size_t cols, size_t *max_row, size_t *max_col);
int func16(int *matptr, size_t rows, size_t cols, int k);
int func25(int *matptr, size_t rows, size_t cols);

#endif
