#include <iostream>

// Define a structure for the nodes of the linked list
struct Node
{
  int data;   // Data part of the node
  Node *next; // Pointer to the next node
};

// Function to insert a new node at the beginning of the list
void insertAtBeginning(Node **head, int newData)
{
  // Allocate memory for the new node
  Node *newNode = new Node();
  // Assign data to the new node
  newNode->data = newData;
  // Make next of new node as head
  newNode->next = (*head);
  // Move the head to point to the new node
  (*head) = newNode;
}

// Function to insert a new node at the end of the list
void insertAtEnd(Node **head, int newData)
{
  // Allocate memory for the new node
  Node *newNode = new Node();
  // Assign data to the new node
  newNode->data = newData;
  // This new node is going to be the last node, so make next of it as NULL
  newNode->next = nullptr;

  // If the linked list is empty, then make the new node as head
  if (*head == nullptr)
  {
    *head = newNode;
    return;
  }

  // Else traverse till the last node
  Node *last = *head;
  while (last->next != nullptr)
  {
    last = last->next;
  }

  // Change the next of last node
  last->next = newNode;
}

// Function to print the linked list
void printList(Node *node)
{
  while (node != nullptr)
  {
    std::cout << node->data << " ";
    node = node->next;
  }
  std::cout << std::endl;
}

// Main function to test the linked list implementation
int main()
{
  // Start with the empty list
  Node *head = nullptr;

  // Insert elements
  insertAtEnd(&head, 6);
  insertAtBeginning(&head, 7);
  insertAtBeginning(&head, 1);
  insertAtEnd(&head, 4);

  // Print the linked list
  std::cout << "Created Linked list is: ";
  printList(head);

  return 0;
}