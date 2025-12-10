#include <stdio.h>
#include <stdlib.h>

int main() {
    int *rows[10];
    int cols[10];

    for (int i = 0; i < 10; i++) {
        int n;
        printf("Enter number of columns for Row %d: ", i + 1);
        scanf("%d", &n);
        cols[i] = n;
        rows[i] = (int*)malloc(n * sizeof(int));
        if (rows[i] == NULL) return 1;
        for (int j = 0; j < n; j++) rows[i][j] = i + 1;
    }

    printf("\n=== 2D Array Output ===\n");
    for (int i = 0; i < 10; i++) {
        printf("Row %d → ", i + 1);
        for (int j = 0; j < cols[i]; j++) printf("%d ", rows[i][j]);
        printf("\n");
    }

    for (int i = 0; i < 10; i++) free(rows[i]);
    return 0;
}
