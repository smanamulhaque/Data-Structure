#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
void linklisttraverse(struct node *head){
    struct node *ptr=head;
    do{
        printf("%d->",ptr->data);

        ptr=ptr->next;
    }
    while(ptr!=head);

}
struct node *insartAtFirst(struct node *head,int data){
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data=data;
    struct node *p=head->next;
    while(p->next!=head){
        p=p->next;
    }
    //at this point p point to the last node of circular linked list
    p->next=ptr;
    ptr->next=head;
    head=ptr;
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
third->data=6;
third->next=fourth;

fourth->data=1;
fourth->next=head;
printf("circular Linked list before insartion :");
linklisttraverse(head);
head=insartAtFirst(head,40);
head=insartAtFirst(head,50);
head=insartAtFirst(head,60);
printf("\n");
printf("circular linked list after insertion :");
linklisttraverse(head);
return 0;
}

