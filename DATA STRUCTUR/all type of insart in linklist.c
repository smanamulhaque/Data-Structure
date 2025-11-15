/*Insart in a link list.
case 1. insart at brgining.
case 2. insart in between.
case 3. insart at the end.
case 4. insart after a node.*/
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
//case 1
struct node *insartAtFirst(struct node *head,int data){
    struct node *ptr=(struct node *)malloc(sizeof(struct node));
    ptr->data=data;//see again
    ptr->next=head;
    return ptr;
}

//case 3
struct node *insartAtEnd(struct node *head,int data){
    struct node *ptr=(struct node *)malloc(sizeof(struct node));
    ptr->data=data;//see again
    struct node *p=head;
    while(p->next!=NULL){
        p=p->next;
    }
    p->next=ptr;
    ptr->next=NULL;
    return head;
}
// case 2
struct node *insertAtIndex(struct node *head,int data,int index){
    struct node *ptr=(struct node *)malloc(sizeof(struct node));
    struct node *p=head;
    int i=0;
    while(i!=index-1){
        p=p->next;
        i++;
    }
    ptr->data=data;
    ptr->next=p->next;
    p->next=ptr;
    return head;
}
//case 4
struct node *insertAfternode(struct node *head,struct node *prevNode,int data){
    struct node *ptr=(struct node *)malloc(sizeof(struct node));
   ptr->data=data;
   ptr->next=prevNode->next;
   prevNode->next=ptr;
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
head->data=7;
head->next=second;
//2nd note
second->data=11;
second->next=third;
//3rd note
third->data=41;
third->next=fourth;

fourth->data=66;
fourth->next=NULL;
printf("link list before insertation :\n");
linklisttraverse(head);

//head=insartAtFirst(head, 56);
//head = insertAtIndex(head,40,3);
//head =insartAtEnd(head,80);

head=insertAfternode(head,third,90);
printf("link list after insertation :\n");
linklisttraverse(head);

return 0;}
