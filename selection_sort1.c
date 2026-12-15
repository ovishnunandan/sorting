
#include <stdio.h>
int main()
{
    int n;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int a[n];
    printf("Enter the elements of the array: "); 
    for(int i = 0; i < n; i++){
        scanf("%d",&a[i]);
    }
    int min, min_indice, temp;
    int size = sizeof(a)/sizeof(int);
    printf("Initial array:\n");
    for(int i = 0; i < size; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
    for(int i = 0; i < size - 1; i++){
        min = a[i];
        min_indice = i;
        for(int j = i + 1; j < size; j++){
            if(min > a[j]){
                min = a[j];
                min_indice = j;
            }
        }
        temp = a[i];
        a[i] = a[min_indice];
        a[min_indice] = temp;
    }
    printf("Sorted array:\n");
    for(int i = 0; i < size; i++){
        printf("%d ", a[i]);
    }
    return 0;
}
