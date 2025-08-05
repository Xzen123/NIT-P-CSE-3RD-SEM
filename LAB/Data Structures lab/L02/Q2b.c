//Binary Search

#include <stdio.h>

int binarySearch(int arr[], int key, int size){
  int start = 0;
  int end = size - 1;

  while(start<=end){
  int mid = (start + end)/2;
    if(key == arr[mid]){
      return mid + 1;
    }

    else if(key < arr[mid]){
       end = mid - 1;
    }
    else if(key > arr[mid]){
      start = mid + 1;
    }
  }
  return -1;
}

int main(){
  // Declaring array to search key in
  int arr[] = {1,2,3,4,5,6,7,8,9};
  int size = 9;

  //Declaring key to search
  int key;
  printf("Enter the number to find in the array: ");
  scanf("%d", &key);

  //Binary Search
  int foundAt = binarySearch(arr, key, size);
  printf("The key %d was found at %d position in the array.", key, foundAt);
}