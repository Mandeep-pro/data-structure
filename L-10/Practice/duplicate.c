// duplicate elements removal from array
#include <stdio.h>

int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int k = 0;  

    for (int i = 0; i < n; i++) {
        int j;
        for (j = 0; j < k; j++) {
            if (arr[i] == arr[j]) {
                break; 
            }
        }
        if (j == k) { 
            arr[k++] = arr[i];
        }
    }

    printf("The array after removing duplicates is:\n");
    for (int i = 0; i < k; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
