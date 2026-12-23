#include <stdio.h>
void swap(int *a, int *b) { int tmp = *a; *a = *b; *b = tmp; }
void minMax(const int arr[], int size, int *min, int *max) {
    *min = *max = arr[0];
    for (int i = 1; i < size; ++i) {
        if (arr[i] < *min) *min = arr[i];
        if (arr[i] > *max) *max = arr[i];
    }
}
int main(void) {
    int a = 5, b = 4, arr[] = {10, 20, 30, 40, 50}, min, max;
    printf("Before: %d %d\n", a, b);
    swap(&a, &b);
    printf("After: %d %d\n", a, b);
    minMax(arr, sizeof arr / sizeof arr[0], &min, &max);
    printf("Min: %d, max: %d\n", min, max);
    return 0;
}
