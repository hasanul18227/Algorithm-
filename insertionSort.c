#include <stdio.h>

void insertionSort(int arr[], int n) {
    int i, j, temp;

    // Outer loop for traversing the array
    for (i = 1; i < n; i++) {
        temp = arr[i]; // Store the current element
        
        // Shift elements of the sorted part to make space for the current element
        for (j = i - 1;j >= 0 && arr[j] > temp;j--) {
            arr[j + 1] = arr[j];
        }

        // Place the current element in its correct position
        arr[j + 1] = temp;
    }
}

int main() {
    int n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Original array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    insertionSort(arr, n);

    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}