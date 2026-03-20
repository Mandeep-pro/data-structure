// insertionsort
#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void insertionsort(int arr[], int start, int end) {
    for (int i = start + 1; i <= end; i++) {
        int key = arr[i];
        int j = i - 1;


        while (j >= start && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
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

    insertionsort(arr, 0, n - 1);

    printf("Sorted Array: ");
    printarr(arr, n);

    return 0;
}
