#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

// Function to traverse and print the linked list
void linklistTraverse(struct node* ptr) {
    while (ptr != NULL) {
        printf("%d->", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}

// Case 1: Deleting the first element from the linked list
struct node* deleteFirst(struct node* head) {
    if (head == NULL) {
        printf("List is empty!\n");
        return NULL;
    }
    struct node* ptr = head;
    head = head->next;
    free(ptr);
    return head;
}

// Case 2: Deleting the element at a given index
struct node* deleteAtIndex(struct node* head, int index) {
    if (head == NULL) {
        printf("List is empty!\n");
        return NULL;
    }
    if (index == 0) {
        return deleteFirst(head);
    }
    struct node* p = head;
    struct node* q = head->next;
    for (int i = 0; i < index - 1 && q != NULL; i++) {
        p = p->next;
        q = q->next;
    }
    if (q == NULL) {
        printf("Index out of range!\n");
        return head;
    }
    p->next = q->next;
    free(q);
    return head;
}

// Case 3: Deleting the last element
struct node* deleteAtEnd(struct node* head) {
    if (head == NULL) {
        printf("List is empty!\n");
        return NULL;
    }
    if (head->next == NULL) {
        free(head);
        return NULL;
    }
    struct node* p = head;
    struct node* q = head->next;
    while (q->next != NULL) {
        p = p->next;
        q = q->next;
    }
    p->next = NULL;
    free(q);
    return head;
}

// Case 4: Deleting an element with a given value
struct node* deleteGivenValue(struct node* head, int value) {
    if (head == NULL) {
        printf("List is empty!\n");
        return NULL;
    }
    if (head->data == value) {
        return deleteFirst(head);
    }
    struct node* p = head;
    struct node* q = head->next;
    while (q != NULL && q->data != value) {
        p = p->next;
        q = q->next;
    }
    if (q == NULL) {
        printf("Value %d not found in the list!\n", value);
        return head;
    }
    p->next = q->next;
    free(q);
    return head;
}

int main() {
    // Create nodes
    struct node* head = (struct node*)malloc(sizeof(struct node));
    struct node* second = (struct node*)malloc(sizeof(struct node));
    struct node* third = (struct node*)malloc(sizeof(struct node));
    struct node* fourth = (struct node*)malloc(sizeof(struct node));

    // Initialize nodes
    head->data = 4;
    head->next = second;
    second->data = 3;
    second->next = third;
    third->data = 8;
    third->next = fourth;
    fourth->data = 1;
    fourth->next = NULL;

    // Perform operations
    printf("Original List: ");
    linklistTraverse(head);

    // Case 1: Delete first element
    head = deleteFirst(head);
    printf("After deleting first element: ");
    linklistTraverse(head);

    // Case 2: Delete at index 2
    head = deleteAtIndex(head, 1);
    printf("After deleting element at index 1: ");
    linklistTraverse(head);

    // Case 3: Delete last element
    head = deleteAtEnd(head);
    printf("After deleting last element: ");
    linklistTraverse(head);

    // Case 4: Delete element with value 3
    head = deleteGivenValue(head, 3);
    printf("After deleting element with value 3: ");
    linklistTraverse(head);

    return 0;
}

