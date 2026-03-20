// quicksort
#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int start, int end) {
    int pivot = arr[end];
    int i = start - 1;
    for (int j = start; j < end; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[end]);
    return i + 1;
}

void quicksort(int arr[], int start, int end) {
    if (start < end) {
        int pi = partition(arr, start, end);
        quicksort(arr, start, pi - 1);  
        quicksort(arr, pi + 1, end);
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

    quicksort(arr, 0, n - 1);

    printf("Sorted Array: ");
    printarr(arr, n); 

    return 0;
}