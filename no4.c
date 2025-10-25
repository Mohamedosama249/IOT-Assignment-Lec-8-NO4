#include <stdio.h>
int smallestElement(int *arr, int n) {
    int *p;
    int min = *arr;
    for (p = arr + 1; p < arr + n; p++) {
        if (*p < min)
            min = *p;
    }
    return min;
}
int main() {
    int arr[5] = {25, 11, 7, 75, 56};
    printf("Smallest element = %d\n", smallestElement(arr, 5));
    return 0;
}
