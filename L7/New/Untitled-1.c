#include <stdio.h>

int main() {
    int arr1[] = {1, 3, 4, 5, 6};     
    int arr2[] = {2, 7, 11, 12};       
    int size1 = 5, size2 = 4;
    int sortedmerge[size1 + size2];

    int a = 0, b = 0, c = 0;

    while (a < size1 && b < size2) {
        if (arr1[a] < arr2[b]) {
            sortedmerge[c++] = arr1[a++];
        } else {
            sortedmerge[c++] = arr2[b++];
        }
    }

    while (a < size1) {
        sortedmerge[c++] = arr1[a++];
    }

    while (b < size2) {
        sortedmerge[c++] = arr2[b++];
    }

    printf(" The merged two sorted array are = ");
    for (int d = 0; d < size1 + size2; d++) {
        printf("%d ", sortedmerge[d]);
    }
    printf("\n");

    return 0;
}
