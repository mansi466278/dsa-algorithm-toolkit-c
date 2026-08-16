#include <stdio.h>

int binarySearch(int a[], int n, int target) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (a[mid] == target) return mid;
        if (a[mid] < target) left = mid + 1;
        else right = mid - 1;
    }

    return -1;
}

int main(void) {
    int a[] = {5, 12, 19, 31, 42, 57};
    int n = sizeof(a) / sizeof(a[0]);
    int target = 31;

    int index = binarySearch(a, n, target);

    if (index != -1)
        printf("%d found at index %d\n", target, index);
    else
        printf("%d not found\n", target);

    return 0;
}
