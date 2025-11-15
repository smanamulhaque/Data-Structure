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
struct node *insartAtFirst(struct node *head,int data){
    struct node *ptr=(struct node *)malloc(sizeof(struct node));
    ptr->next=head;
    ptr->data=data;
    return ptr;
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

linklisttraverse(head);

head=insartAtFirst(head, 56);
linklisttraverse(head);


return 0;
}

