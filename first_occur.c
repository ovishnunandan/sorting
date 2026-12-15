#include <stdio.h>
int main(){
int array[] = {0,1,2,2,2,3,11,19,26};
    int target;
    int size = sizeof(array)/sizeof(int);
    int high = size - 1;
    int low = 0;
    int mid, first_occur = -1;
    printf("Enter the target:\n");
    scanf("%d",&target);
    while (low <= high)
{
        mid = (high - low)/2 + low;
        if (array[mid] == target)
{
           first_occur = mid;
           break;
} 
        else if (array[mid] > target)
{
            high = mid - 1;
}
        else if (array[mid] < target)
{
            low = mid + 1;
} 
}
    if(first_occur == -1){
        printf(" there is no target in array\n");
        return 0;
        }
    while(first_occur > 0 && array[first_occur - 1] == target){
        first_occur--;
        }
    printf("first occurence of %d is at %d index\n",target,first_occur);
    return 0;
}