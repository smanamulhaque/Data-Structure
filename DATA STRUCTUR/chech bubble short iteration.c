#include<stdio.h>
int main(){
    int array[100];
    int n,i,j;
    printf("Enter a array number :");
    scanf("%d",&n);
    printf("Enter your array element :");
    for(i=0;i<n;i++){
    scanf("%d",&array[i]);
    }
    int swap,counter =0;
    for(i=0;i<n-1;i++){
    swap=0;
    for(j=0;j<n-1-i;j++){
    counter++;
        
    if (array[j]>array[j+1]){
    int temp=array[j];
     array[j]=array[j+1];
     array[j+1]=temp;
     swap=1;
            
      }
    }
    if(swap==0){
        break;
      }
    }
    printf("After shorting : ");
    for(i=0;i<n;i++){
    printf("%d\t",array[i]);
    }
    printf("total loop : %d\n",counter);
    return 0;
}
