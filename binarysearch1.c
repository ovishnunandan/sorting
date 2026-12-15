#include <stdio.h>
int main(){
    int array[] = {0,1,2,2,2,3,11,19,26};
    int target;
    int size = sizeof(array)/sizeof(int);
    int high = size - 1;
    int low = 0;
    int mid, last_occur, first_occur, no_occurences;
    printf("Enter the target:\n");
    scanf("%d",&target);
    
    while (low <= high){
        mid = (high - low)/2 + low;
        if (array[mid] == target){
            first_occur = mid;
            last_occur = mid;
            while (array[first_occur] == target){
                first_occur--;
            }
            while (array[last_occur] == target){
                last_occur++;
            } 
            break;
        }
        else if (array[mid] > target){
            high = mid - 1;
        }
        else if (array[mid] < target){
            low = mid + 1;
        } 
    }
    first_occur++;
    last_occur--;
    no_occurences = last_occur - first_occur + 1;
    if (high < low){
        printf("there is no target in array\n"); 
    }
    printf("first occurence of %d is at %d index\n",target,first_occur);
    printf("last occurence of %d is at %d index\n",target,last_occur);
    printf("number of occurences of %d is %d\n",target,no_occurences);
    
    return 0;
    
}