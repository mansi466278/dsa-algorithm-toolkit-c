#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *createNode(int data) {
    Node *node = malloc(sizeof(Node));
    if (!node) return NULL;
    node->data = data;
    node->next = NULL;
    return node;
}

void insertEnd(Node **head, int data) {
    Node *node = createNode(data);
    if (!node) return;

    if (!*head) {
        *head = node;
        return;
    }

    Node *temp = *head;
    while (temp->next) temp = temp->next;
    temp->next = node;
}

void deleteValue(Node **head, int value) {
    Node *temp = *head, *prev = NULL;

    while (temp && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }

    if (!temp) return;

    if (!prev) *head = temp->next;
    else prev->next = temp->next;

    free(temp);
}

void display(Node *head) {
    while (head) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main(void) {
    Node *head = NULL;

    insertEnd(&head, 10);
    insertEnd(&head, 20);
    insertEnd(&head, 30);

    printf("List: ");
    display(head);

    deleteValue(&head, 20);

    printf("After deletion: ");
    display(head);

    while (head) {
        Node *temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
