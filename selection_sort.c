#include <stdio.h>

void printArray(int a[], int size){
  for (int i = 0; i < size; i++){
    printf("%d ",a[i]);
  }
  printf("\n");
}

int max(int a[], int size){
  int max = 0;
  for (int i = 0; i < size; i++){
    if (max < a[i]){
      max = a[i];
    }
  }
  return max;
}

void selectionSort(int a[], int size){
  for (int i = 0; i < size - 1; i++){
    int min = max(a,size);
    int min_indice;
    for (int j = i; j < size; j++){
      if (min > a[j]){
        min = a[j];
        min_indice = j;
      }
    }
    int temp = a[i];
    a[i] = a[min_indice];
    a[min_indice] = temp;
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
  selectionSort(a,n);
  printf("sorted array:\n");
  printArray(a,n);
  return 0;
}