#include <stdio.h>
#include <stdlib.h>
#include "matrixfunc.h"
#define MAX_SIZE 50

int main(void) {
    int mat[MAX_SIZE][MAX_SIZE];
    size_t rows = 0, cols = 0;
    char choice;

    do {
        printf("\nМЕНЮ\n");
        printf("a\tЗадать размер матрицы (строки, столбцы)\n");
        printf("b\tЗаполнить матрицу\n");
        printf("c\tПредставление матрицы (значения, адреса)\n");
        printf("d\tПоиск индексов максимального элемента\n");
        printf("e\tСумма элементов ниже k\n");
        printf("f\tСумма элементов главной диагонали\n");
        printf("g\tВыход\n");
        printf("Выберите пункт: ");

        if (scanf(" %c", &choice) != 1) {
            printf("Ошибка ввода!\n");
            break;
        }

        switch (choice) {
            case 'a':
                printf("Введите количество строк и столбцов: ");
                scanf("%zu %zu", &rows, &cols);
                if (rows > MAX_SIZE || cols > MAX_SIZE || rows == 0 || cols == 0) {
                    printf("Ошибка: размер должен быть от 1 до %d\n", MAX_SIZE);
                    rows = 0; cols = 0;
                } else {
                    printf("Размер задан: %zu x %zu\n", rows, cols);
                }
                break;

            case 'b':
                if (rows == 0 || cols == 0) {
                    printf("Сначала задайте размер (пункт a)\n");
                    break;
                }
                printf("Введите элементы матрицы:\n");
                for (size_t i = 0; i < rows; i++) {
                    for (size_t j = 0; j < cols; j++) {
                        scanf("%d", &mat[i][j]); 
                    }
                }
                break;

            case 'c':
                if (rows == 0 || cols == 0) {
                    printf("Сначала задайте размер (пункт a)\n");
                    break;
                }
                printf("Индекс\tЗначение\tАдрес\n");
                for (size_t i = 0; i < rows; i++) {
                    for (size_t j = 0; j < cols; j++) {
                        // Используем схему из задания и выводим адрес как число (без void*)
                        printf("[%zu][%zu]\t%d\t\t%lu\n", i, j, *(mat[0] + i * cols + j), (unsigned long)(mat[0] + i * cols + j));
                    }
                }
                break;

            case 'd':
                if (rows == 0 || cols == 0) {
                    printf("Сначала задайте размер (пункт a)\n");
                    break;
                }
                size_t max_i, max_j;
                int max_val = func3(mat[0], rows, cols, &max_i, &max_j);
                printf("Максимальный элемент: %d\n", max_val);
                printf("Его индексы: строка %zu, столбец %zu\n", max_i, max_j);
                break;

            case 'e':
                if (rows == 0 || cols == 0) {
                    printf("Сначала задайте размер (пункт a)\n");
                    break;
                }
                int k;
                printf("Введите число k: ");
                scanf("%d", &k);
                int sum_k = func16(mat[0], rows, cols, k);
                printf("Сумма элементов меньше %d: %d\n", k, sum_k);
                break;

            case 'f':
                if (rows == 0 || cols == 0) {
                    printf("Сначала задайте размер (пункт a)\n");
                    break;
                }
                int sum_diag = func25(mat[0], rows, cols);
                printf("Сумма элементов главной диагонали: %d\n", sum_diag);
                break;

            case 'g':
                printf("Выход...\n");
                break;

            default:
                printf("Ошибка. Введите a-g\n");
                break;
        }
    } while (choice != 'g');

    return 0;
}
        }
    } while (choice != 'g');

    return 0;
}
