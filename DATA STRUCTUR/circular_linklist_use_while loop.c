#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
void linklisttraverse(struct node *head){
    struct node *ptr=head;;
    printf("%d->",ptr->data);
    ptr=ptr->next;
    while(ptr!=head){
        printf("%d->",ptr->data);
        ptr=ptr->next;
    }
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

linklisttraverse(head);

return 0;}
