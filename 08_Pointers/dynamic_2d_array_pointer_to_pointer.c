#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int rows, cols, i, j;
    int **matrix;
    printf("Enter rows and columns (1-20): ");
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 1 || rows > 20 || cols < 1 || cols > 20) {
        printf("Invalid dimensions\n");
        return 1;
    }
    matrix = (int **)malloc(rows * sizeof(int *));
    if (matrix == NULL) return 1;
    for (i = 0; i < rows; i++) {
        matrix[i] = (int *)malloc(cols * sizeof(int));
        if (matrix[i] == NULL) {
            while (i > 0) free(matrix[--i]);
            free(matrix);
            return 1;
        }
    }
    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &matrix[i][j]);
    printf("Matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) printf("%d ", matrix[i][j]);
        printf("\n");
    }
    for (i = 0; i < rows; i++) free(matrix[i]);
    free(matrix);
    return 0;
}
