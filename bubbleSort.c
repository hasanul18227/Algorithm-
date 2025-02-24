#include<stdio.h>
int main(){
    int arr[100],size;
    printf("Enter the size of this array:");
    scanf("%d",&size);
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    printf("The array is:");
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    int swapped = 0;
    for(int i=0;i<size-1;i++){
        for(int j=0;j<size-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0){
            break;
        }
    }
    printf("\nFinal bubble shoted array is:");
        for (int i = 0; i < size; i++)
        {
            printf("%d ",arr[i]);
        }

    return 0;
}