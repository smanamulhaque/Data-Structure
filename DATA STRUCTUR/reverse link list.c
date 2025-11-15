#include <stdio.h>
#include <stdlib.h>

// Define the structure globally
struct node {
    int data;
    struct node *next;
};

// Function to create a linked list from an array
struct node *createLinkedList(int arr[], int size) {
    struct node *head = NULL, *temp = NULL, *current = NULL;
    int i;
    
    // Loop to create linked list
    for (i = 0; i < size; i++) {
        // Allocate memory for new node
        temp = (struct node *)malloc(sizeof(struct node));
        temp->data = arr[i];  // Assign data
        temp->next = NULL;

        // If the list is empty, set head to temp
        if (head == NULL) {
            head = temp;
            current = temp;
        } else {
            // Link the current node to the new node
            current->next = temp;
            current = current->next;
        }
    }
    return head;
}
//reverse link list
 void reverselinklist(struct node *head){
     struct node *prev=NULL,*current=head,*next=NULL;\
     while(current!=NULL){
     //store next node
     next =current->next;
     //revers the link list;
     current->next=prev;
     //propagate
     prev = current;
     current =next;  
 }
 head=prev;
   while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}


int main() {
    int a[] = {5, 10, 30};
    struct node *head;

    // Create the linked list
    head = createLinkedList(a, 3);
   struct node *newhead=head;
    // Print the linked list
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
reverselinklist(newhead);
    return 0;
}

