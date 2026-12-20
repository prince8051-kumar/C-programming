#include <stdio.h>

int arraySum(int arr[], int n);

int main(void) {
    int marks[5] = {45, 62, 78, 90, 55};
    int total = arraySum(marks, 5);
    printf("Total = %d\n", total);
    printf("Average = %.1f\n", total / 5.0);
    return 0;
}

int arraySum(int arr[], int n) {
    int i, sum = 0;
    for (i = 0; i < n; i++) {
        sum = sum + arr[i];
    }
    return sum;
}
