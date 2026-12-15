#include <stdio.h>

void printArray(int a[], int size){
  for (int i = 0; i < size; i++){
    printf("%d ",a[i]);
  }
  printf("\n");
}

void Insertsort(int a[], int size){
  for (int i = 1; i < size; i++){
    int j = i - 1;
    int key = a[i];
    while (key < a[j] && j >= 0){
      a[j + 1] = a[j];
      j--;
    }
    
    a[j + 1] = key;
  }
}

int main(){
  int n;
  printf("Enter the size of the array: ");
  scanf("%d", &n);
  int a[n];
  printf("Enter the elements of the array: ");
  for (int i = 0; i < n; i++){
    scanf("%d", &a[i]);
  }
  printf("Initial array:\n");
  printArray(a,n);
  Insertsort(a,n);
  printf("sorted array:\n");
  printArray(a,n);
  return 0;
}
