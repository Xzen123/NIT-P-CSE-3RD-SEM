#include <iostream>

using namespace std;
class Node
{
public:
  int data;
  Node *next;
};
class Stack
{
public:
  Node *top;
  Stack()
  {
    top = NULL;
  }
  void push(int data)
  {
    Node *temp = new Node();
    temp->data = data;
    temp->next = top;
    top = temp;
  }
  void pop()
  {
    if (top == NULL)
    {
      cout << "Stack Underflow" << endl;
      return;
    }
    Node *temp = top;
    top = top->next;
    delete temp;
  }
  int Top()
  {
    if (top == NULL)
    {
      cout << "Stack is Empty" << endl;
      return -1;
    }
    return top->data;
  }
  bool empty()
  {
    return top == NULL;
  }
};

int main()
{
  Stack s;
  cout << s.empty() << endl;
  s.push(1);
  cout << s.Top() << endl;
  s.push(2);
  cout << s.Top() << endl;
  cout << s.empty() << endl;
  s.pop();
  s.pop();
  cout << s.empty() << endl;
  return -0;
}