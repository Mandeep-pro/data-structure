// Matrix with 0s on diagonal, 1s above and -1s below
#include <stdio.h>

int main() {
    int n;
    printf("Enter the size of the square matrix: ");
    scanf("%d", &n);

    int matrix[n][n];

   
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) {
                matrix[i][j] = 0;        
            } 
            else if (i < j) {
                matrix[i][j] = 1;        
            } 
            else {
                matrix[i][j] = -1;       
            }
        }
    }

    printf("\nThe required matrix is:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%3d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
