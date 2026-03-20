// wap to use realloc,malloc,free,calloc functions in c language
#include<stdio.h>
#include<stdlib.h>
int main(){
    int n,i;
    int *arr;
    printf("Enter number of elements: ");
    scanf("%d",&n);

    arr = (int*)malloc(n * sizeof(int));
    if(arr == NULL){
        printf("Memory not allocated\n");
        return 1;
    }

    printf("Enter %d elements:\n",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("You entered:\n");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");

    int newSize;
    printf("Enter new size of array: ");
    scanf("%d",&newSize);
    arr = (int*)realloc(arr, newSize * sizeof(int));
    if(arr == NULL){
        printf("Memory not reallocated\n");
        return 1;
    }

    printf("Enter %d new elements:\n",newSize - n);
    for(i=n;i<newSize;i++){
        scanf("%d",&arr[i]);
    }

    printf("Updated array:\n");
    for(i=0;i<newSize;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}