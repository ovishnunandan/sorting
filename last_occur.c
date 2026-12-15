#include <stdio.h>
int main(){
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int array[n];
    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++){
        scanf("%d", &array[i]);
    }
    int target;
    int size = sizeof(array)/sizeof(int);
    int high = size - 1;
    int low = 0;
    int mid, last_occur, first_occur, no_occurences;
    printf("Enter the target:");
    scanf("%d",&target);
    while (low <= high)
    {
        mid = (high - low)/2 + low;
        if (array[mid] == target)
        {
            last_occur = mid;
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
    if(last_occur == -1){
        printf(" there is no target in array\n");
        return 0;
   }
        while(last_occur > 0 && array[last_occur + 1] == target){
            last_occur--;
            }
    printf("last occurence of %d is at %d index\n",target,last_occur);
    return 0;
    }