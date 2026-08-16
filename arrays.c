#include <stdio.h>

void displayArray(int a[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

int insertAt(int a[], int *n, int capacity, int pos, int value) {
    if (*n >= capacity || pos < 0 || pos > *n) return 0;
    for (int i = *n; i > pos; i--) a[i] = a[i - 1];
    a[pos] = value;
    (*n)++;
    return 1;
}

int deleteAt(int a[], int *n, int pos) {
    if (pos < 0 || pos >= *n) return 0;
    for (int i = pos; i < *n - 1; i++) a[i] = a[i + 1];
    (*n)--;
    return 1;
}

int main(void) {
    int a[20] = {10, 20, 30, 40, 50};
    int n = 5;

    printf("Original: ");
    displayArray(a, n);

    insertAt(a, &n, 20, 2, 25);
    printf("After insertion: ");
    displayArray(a, n);

    deleteAt(a, &n, 3);
    printf("After deletion: ");
    displayArray(a, n);

    return 0;
}
