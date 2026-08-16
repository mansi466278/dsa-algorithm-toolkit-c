#include <stdio.h>
#define SIZE 10

void insert(int table[], int key) {
    int index = key % SIZE;

    while (table[index] != -1)
        index = (index + 1) % SIZE;

    table[index] = key;
}

int search(int table[], int key) {
    int index = key % SIZE;
    int start = index;

    while (table[index] != -1) {
        if (table[index] == key) return index;
        index = (index + 1) % SIZE;
        if (index == start) break;
    }

    return -1;
}

int main(void) {
    int table[SIZE];

    for (int i = 0; i < SIZE; i++) table[i] = -1;

    insert(table, 25);
    insert(table, 35);
    insert(table, 15);
    insert(table, 42);

    printf("Index of 35: %d\n", search(table, 35));
    printf("Index of 99: %d\n", search(table, 99));

    return 0;
}
