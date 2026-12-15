#include <stdio.h>

int main(){
    int a[]={0,2,6,10,12,18,22,46,90};
    int size = sizeof(a)/sizeof(int);
    int high = size - 1;
    int low = 0;
    int mid;
    int search;
    printf("Enter the number to search: ");
    scanf("%d",&search);12
    if (search == a[high])
    {
        printf(" %d at indice %d",search,high);
        return 0;
    }
    
    while(low < high){
    mid = (high + low)/2;
    if(a[mid] == search)
    {
        printf(" %d at indice %d",search,mid);
        return 0;
    }
    else if(a[mid]>search)
    {
        high = mid;  
    }
    else if (a[mid]<search)
    {
        low = mid;
    }
    }
    if(high < low)
    {
        printf(" no search");
    }

    return 0;
}