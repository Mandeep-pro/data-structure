#include <stdio.h>
int main(){
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements u want");
    int min = arr[0];
    int maxdiff = arr[1] - arr[0];
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    for(int i = 1; i < n; i++){
        if(arr[i] - min > maxdiff){
            maxdiff = arr[i] - min;
        }
        if(arr[i] < min){
            min = arr[i];
        }
    }
    printf("The maxi diff b/w two wlwmets of the array is %d:", maxdiff);
    return 0;
}