#include<stdio.h>

int binary_search(int arr[],int n,int element){
    int low=0,high = n-1,mid;
    
    while(low<=high){
          mid=(low+high)/2;
          if(arr[mid]== element)
          {
          return mid;
          }
          else if(arr[mid] < element)
          {
          return low=mid+1;
          }
          else
          {
            return high=mid-1;
          }
    }
    return -1;
}

int main (){
    int n;
    printf("Enter the array size:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the array element:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("The array is: ");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    int element;
    printf("\nEnter search element: ");
    scanf("%d",&element);
    
    int index=binary_search(arr,n,element);
    if(index != -1){
        printf("The element found in index:%d",index);
    }else{
        printf("Element not found in the array\n");
    }

    return 0;
}