#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
void linklisttraverse(struct node *ptr){
    while(ptr!=NULL)
    {
    printf("%d->",ptr->data);
    ptr=ptr->next;
    }
    printf("NULL\n");
}
//case 1.deleting the first element from the link list
struct node *deleteFirst(struct node *head){
    struct node *ptr=head;
    head = head->next;
    free(ptr);
    return head;
}
int main(){
struct node *head;
struct node *second;
struct node *third;
struct node *fourth;

head=(struct node*)malloc(sizeof(struct node));
second=(struct node*)malloc(sizeof(struct node));
third=(struct node*)malloc(sizeof(struct node));
fourth=(struct node*)malloc(sizeof(struct node));
//1st node
head->data=4;
head->next=second;
//2nd note
second->data=3;
second->next=third;
//3rd note
third->data=8;
third->next=fourth;

fourth->data=1;
fourth->next=NULL;
printf("Link list before deletion\n");
linklisttraverse(head);

head=deleteFirst(head);
printf("Link list after deletion\n");
linklisttraverse(head);

return 0;
}

