// Write a program to implement a selection sort and Bubble sort
#include <stdio.h>

void swap(int x, int y){
  int temp = x;
  x = y;
  y = temp;
}

void bubbleSort(int arr[], int n){
  int swapped = 1;
  for(int i = 0; i < n - 1; i++){
    swapped = 0;
    for(int j = 0; j < n - 1 - i; j++){
      if(arr[j] > arr[j+1]){
        swap(arr[j], arr[j+1]);
        swapped = 1;
      }
    }
  }
  // if (swapped == 0){
  //   break;
  // }
}

void printArray(int arr[], int size){
  int i;
  for (i = 0; i < size; i++){
    printf("%d ", arr[i]);
  }
}

void SelectionSort(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        int min = i;
        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[min])
            {
                // int temp = arr[j];
                // arr[j] = arr[i];
                // arr[i] = temp;
                min = j;
            }
            
        }
        swap(arr[min],arr[i]);
    }

}

int main(){
  int arr[] = { 64, 34, 25, 12, 22, 11, 90 };
  int n = sizeof(arr) / sizeof(arr[0]);
  bubbleSort(arr, n);
  printf("Sorted array: \n");
  printArray(arr, n);
  return 0;
}

