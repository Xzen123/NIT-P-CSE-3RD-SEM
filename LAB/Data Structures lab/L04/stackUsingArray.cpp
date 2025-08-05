#include<iostream>
using namespace std;

int top = -1;       //Initilize top element with index = -1
int arr[1];       //Array to store element in  stack

void push(int elem) {
  if(top >= 10){
    cout << "Stack overflow" << endl;
    return;
  }
  else{
    arr[++top] = elem;
    cout << "Pushed " << elem << " to stack" << endl;
  }
}

int pop() {
  if(top < 0) {
    cout << "Stack underflow" << endl;
  }
  return arr[--top];
}

int peek() {
  if (top < 0) {
    cout << "stack is empty" << endl;
    return 0;
  }
  return arr[top];
}

bool isEmpty() {
  return (top<0);
}



int main() {


  push(10);
  push(20);
  push(30);

  cout << "Peek element is " << peek() << endl;
  cout << "Elements present in stack : ";
  // While the stack is not empty
  while (!isEmpty()) {
    // Pop the top element from the stack and print it
    cout << pop() << " ";
  }
  
  return 0;
}