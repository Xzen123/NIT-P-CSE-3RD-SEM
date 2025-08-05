#include <stdio.h>

void printArray(int arr[], int size){
  for(int i = 0; i < size; i++){
    printf("%d, ", arr[i]);
  }
}

void insertElement(int arr[], int *size, int Element, int pos){
  if(pos>*size || pos<0){
    printf("Invalid position!");
  }
  else{
    for(int i = *size; i >pos; i--){
      arr[i] = arr[i - 1];
    }
    arr[pos] = Element;
    (*size)++;
  }
}

void deleteElement(int arr[], int *size, int pos){
  if(pos>*size || pos<0){
    printf("Invalid position!");
  }
  else{
    for(int i = pos; i <=*size; i++){
      arr[i] = arr[i + 1];
    }
    (*size)--;
  }
}

int main() {
    int arr[100] = {1, 2, 3, 4, 5};
    int size = 5;

    printf("Initial array: ");
    printArray(arr, size);

    printf("\n");

    insertElement(arr, &size, 10, 2);
    printf("Array after insertion: ");
    printArray(arr, size);

    printf("\n");

    deleteElement(arr, &size, 3);
    printf("Array after deletion: ");
    printArray(arr, size);

    return 0;
}

