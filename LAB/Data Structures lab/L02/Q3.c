// 3.Write a program to input n numbers in an array and print the sum of only those whose tenth-place digit is divisible by 5.
#include <stdio.h>

int main(){
  int n;
  printf("Enter no of elements in the array: ");
  scanf("%d", &n);
  int arr[n];
  for(int i = 0; i < n; i++){
    printf("Enter %dth element: ", i);
    scanf("%d", &arr[i]);
  }
  int sum = 0;
  for(int i = 0; i < n; i++){
    int x;
    if(arr[i]<100){
      x = arr[i] / 10;
    }
    else{
      x = (arr[i] % 100) - (arr[i] % 10);
    }
    if(x%5==0){
      sum = sum + arr[i];
    }
  }
  printf("the sum of only those whose tenth-place digit is divisible by 5 in the given array is: %d", sum);
}