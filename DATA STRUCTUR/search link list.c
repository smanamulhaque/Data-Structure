#include<stdio.h>
#include<stdlib.h>

// global structur declar;
struct node{
    int data;
    struct node *next;
};

//structur declar for creat link list from arrayp;
struct node *creatlinklist(int arr[], int size){
    struct node *head=NULL, *temp=NULL,*current= NULL;
    for(int i=0;i<size;i++){
        temp=(struct node *)malloc(sizeof(struct node));
        temp->data=arr[i];
        temp->next=NULL;
        if(head==NULL){
          head=temp;
          current=temp;
        }
        else{
            current->next=temp;
            current=current->next;
        }
    }
    return head;
}

// for search
int searchlinklist(struct node *head,int value ){
    int count=0;
    while (head!=NULL){
        if(head->data == value){
            return count;
        }
        count++;
        head=head->next;
    }
    return -1;
}

// main function
int main(){
int arr[]={10,20,30};
struct node *head;
head=creatlinklist(arr,3);
int value=20;
int index = searchlinklist(head,value);
if(index!=-1){
 printf("value : %d search at index :%d\n",value,index);
}
else {
 printf("value : %d not found the link list\n",value);
}
return 0;
}
