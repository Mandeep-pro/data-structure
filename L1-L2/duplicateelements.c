#include <stdio.h>

int main() {
    int n, i, k = 1;
    
    printf("Enter the size of the array ");

    scanf("%d" , &n);
    int arr[n];
    printf("Enter %d sorted elements:\n", n);
    for(int i = 0; i < n; i++) { 
       scanf("%d", &arr[i]);
    }

    for(i = 0 ; i < n; i++) {  
        if(arr[i] != arr[k]) {
            arr[k++] = arr[i];
        }
    }

    printf("After removing the duplicate elements:\n");
    for(i = 0; i < k; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}

