#include <stdio.h>

void quickSort(int a[], int low, int high) {
    if (low >= high) return;

    int i = low, j = high, pivot = a[(low + high) / 2];

    while (i <= j) {
        while (a[i] < pivot) i++;
        while (a[j] > pivot) j++;

        if (i <= j) {
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
            i++;
            j--;
        }
    }

    if (low < j) quickSort(a, low, j);
    if (i < high) quickSort(a, i, high);
}

int main(void) {
    int a[] = {42, 12, 7, 31, 19, 5};
    int n = sizeof(a) / sizeof(a[0]);

    quickSort(a, 0, n - 1);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    return 0;
}
