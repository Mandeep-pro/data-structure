#include <stdio.h>
// bubble,[]
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubblesort(int arr[], int start, int end) {
    for (int i = start; i < end; i++) {
        for (int j = start; j < end - i + start; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

void printarr(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {11, 12, 21, 1, 5, 55, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    bubblesort(arr, 0, n - 1);

    printf("Sorted Array: ");
    printarr(arr, n);

    return 0;
}
