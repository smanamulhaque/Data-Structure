#include<stdio.h>
#include<stdlib.h>

#define MAX_SIZE 5

int arr[MAX_SIZE];
int front=-1 ,rear=-1;

void insert();
void delete();
void print();

int main(){
int choice;

while (1){
    printf("Enter your choice : \n1. Insert \n 2.delete\n3.print\n");
    scanf("%d",&choice);
    switch(choice){
        case 1: 
        insert();
        break;
        
        case 2:
        delete();
        break;
        
        case 3:
        print();
        break;
        
        default:
        printf("Invalide choice.\n");
        
    }
}
return 0;
}

void insert(){
    if(rear==MAX_SIZE){
        printf("QUEUE IS OVERFLOW\n");
    }
    else{
        if(front==-1){
            front=rear=0;//not understand
        }
        else{
            rear = rear+1;
        }
        printf("Enter the value : ");
        scanf("%d",&arr[rear]);
    }
}

void delete(){
    
    if(front==-1 ||front>rear){
        printf("Queue is empty\n");
    }
else{
    printf("Delete value :%d\n",arr[front]);
    front = front+1;
}
}

void print(){
    if(front==-1||front>rear){
        printf("Queue is Empty\n");
        
    }
        else{ 
            printf("Queue contents :");
            for(int i=front;i<=rear;i++){
                printf("%d",arr[i]);
            }
            printf("\n");
        }
    
}
