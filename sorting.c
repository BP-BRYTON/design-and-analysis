#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int largest;

    // Input array size
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Assume first element is largest
    largest = arr[0];

    // Compare with others
    for(i = 1; i < n; i++) {
        if(arr[i] > largest) {
            largest = arr[i];
        }
    }

    // Output result
    printf("The largest number is: %d\n", largest);

    return 0;
}
