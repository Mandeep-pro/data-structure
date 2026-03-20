// m2array
#include <stdio.h>

int main() {
    int size1, size2;

    printf("Enter size of first array: ");
    scanf("%d", &size1);
    printf("Enter size of second array: ");
    scanf("%d", &size2);

    int arr1[size1], arr2[size2], merged[size1 + size2];

    printf("Enter elements of first array:\n");
    for (int i = 0; i < size1; i++) {
        scanf("%d", &arr1[i]);
        merged[i] = arr1[i]; 
    }

    
    printf("Enter elements of second array:\n");
    for (int i = 0; i < size2; i++) {
        scanf("%d", &arr2[i]);
        merged[size1 + i] = arr2[i]; 
    }

    int totalSize = size1 + size2;

    
    for (int i = 0; i < totalSize - 1; i++) {
        for (int j = 0; j < totalSize - i - 1; j++) {
            if (merged[j] > merged[j + 1]) {
                int temp = merged[j];
                merged[j] = merged[j + 1];
                merged[j + 1] = temp;
            }
        }
    }

    printf("Sorted Merged Array: ");
    for (int i = 0; i < totalSize; i++) {
        printf("%d ", merged[i]);
    }
    printf("\n");

    return 0;
}


