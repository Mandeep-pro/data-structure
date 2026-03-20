#include <stdio.h>
#include <stdlib.h>  // Required for malloc, calloc, realloc, free

int main() {
    int n, i;
    int *ptr;

    // ---- malloc ----
    printf("Enter number of elements (malloc): ");
    scanf("%d", &n);

    ptr = (int*) malloc(n * sizeof(int));  // allocate memory
    if(ptr == NULL) {
        printf("Memory not allocated!\n");
        return 0;
    }

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
    }

    printf("Elements using malloc:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }
    printf("\n");

    free(ptr);  // free malloc memory

    // ---- calloc ----
    printf("\nEnter number of elements (calloc): ");
    scanf("%d", &n);

    ptr = (int*) calloc(n, sizeof(int));  // allocate and initialize with 0
    if(ptr == NULL) {
        printf("Memory not allocated!\n");
        return 0;
    }

    printf("Elements after calloc (initialized to 0):\n");
    for(i = 0; i < n; i++) {
        printf("%d ", ptr[i]);  // prints 0 initially
    }
    printf("\n");

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
    }

    printf("Elements using calloc:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }
    printf("\n");

    // ---- realloc ----
    printf("\nEnter new size for realloc: ");
    scanf("%d", &n);

    ptr = (int*) realloc(ptr, n * sizeof(int));  // resize memory
    if(ptr == NULL) {
        printf("Memory not reallocated!\n");
        return 0;
    }

    printf("Enter %d new elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
    }

    printf("Elements after realloc:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }
    printf("\n");

    // ---- free ----
    free(ptr);  // free memory
    printf("\nMemory freed successfully!\n");

    return 0;
}
