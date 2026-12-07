#include <stdio.h>

int main() {
    int arr[] = {7,5,2,6,8,9,4,8};
    int n = sizeof(arr) / sizeof(arr[5]);

    printf("Number of elements: %d\n", n);

    for (int i = 0; i < n; i++) {
        printf("arr[%d] = %d\n", i, arr[i]);
    }

    return 0;
}
