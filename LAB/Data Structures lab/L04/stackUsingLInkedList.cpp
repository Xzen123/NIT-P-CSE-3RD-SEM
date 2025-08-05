#include <iostream>
using namespace std;

struct Node {
  int data;
  Node* next;
};

Node* top = nullptr;

void push(int value) {
  Node* newNode = new Node();
  newNode->data = value;
  newNode->next = top;
  top = newNode;
}

void pop() {
  if (top == nullptr) {
    cout << "Stack underflow\n";
    return;
  }
  Node* temp = top;
  top = top->next;
  delete temp;
}

int peek() {
  if (top == nullptr) {
    cout << "Stack is empty\n";
    return -1;
  }
  return top->data;
}

bool isEmpty() {
  return top == nullptr;
}

void display() {
  if (top == nullptr) {
    cout << "Stack is empty\n";
    return;
  }
  Node* temp = top;
  while (temp != nullptr) {
    cout << temp->data << " ";
    temp = temp->next;
  }
  cout << "\n";
}

int main() {
  push(10);
  push(20);
  push(30);

  cout << "Stack elements: ";
  display();

  cout << "Top element: " << peek() << "\n";

  pop();
  cout << "Stack elements after pop: ";
  display();

  return 0;
}
