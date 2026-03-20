#include <stdio.h>

int main() {
    int arr1[] = {1, 3, 4, 5, 6};     
    int arr2[] = {2, 7, 11, 12};       
    int size1 = 5, size2 = 4;
    int merged[size1 + size2];

    int i = 0, j = 0, k = 0;

    // Merge in sorted order
    while (i < size1 && j < size2) {
        if (arr1[i] < arr2[j]) {
            merged[k++] = arr1[i++];
        } else {
            merged[k++] = arr2[j++];
        }
    }

    // Copy remaining elements
    while (i < size1) {
        merged[k++] = arr1[i++];
    }
    while (j < size2) {
        merged[k++] = arr2[j++];
    }

    // Print merged array
    printf("The merged sorted array is: ");
    for (int x = 0; x < size1 + size2; x++) {
        printf("%d ", merged[x]);
    }
    printf("\n");

    return 0;
}
