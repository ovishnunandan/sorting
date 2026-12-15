#include<stdio.h>

int target(int a[],int size,int search)
{
    for(int i=0;i<size;i++){
        if(a[i]== search){
            return i;
        }
    }
        return -1;
}

int main(){
    int size;
    int search;
    int num[50];
    
    printf("enter the size of the array\n");
    scanf("%d",&size);
    printf("enter the elements\n");
    for(int i=0;i<size;i++){
      scanf(" %d",&num[i]);
    }

    printf("search:");
    scanf("%d",&search);
    int indice = target(num,size,search);
    if(indice == -1){
        printf(" didn't find the search ");
    }else{
            printf("at index %d",indice);
        }
    return 0;
}