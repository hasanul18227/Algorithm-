#include<stdio.h>
int main (){
    int n;
    printf("Enter the array size:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d element of array:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int element;
    printf("Enter the elemrnt to search:");
    scanf("%d",&element);
    for(int i;i<n;i++){
        if (arr[i]== element){
            printf("Element found in %d index.",i);
            return 0;
        }
    }
    printf("Element not found in this array.");
    return 0;
}