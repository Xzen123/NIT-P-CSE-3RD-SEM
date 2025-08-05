//Linear Search
#include<stdio.h>

int linearSearch(int arr[], int key, int size){
  int pos = -1;
  for(int i = 0; i < size; i++){
    if(arr[i]==key){
      pos = i+1;
      return pos;
    }
  }
  return pos;
}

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

int main() {
  // Declaring array to search key in
  int size;
  printf("Enter the size of the array: ");
  scanf("%d", &size);

  int arr[size];
  printf("Enter the elements of the array: ");
  for(int i = 0; i < size; i++){
    scanf("%d", &arr[i]);
  }

  //Declaring key to search
  int key;
  printf("Enter the number to find in the array: ");
  scanf("%d", &key);

  // Linear search
  int foundAt = linearSearch(arr, key, size);
  printf("The key %d was found at %d position.", key, foundAt);
 return 0;
}