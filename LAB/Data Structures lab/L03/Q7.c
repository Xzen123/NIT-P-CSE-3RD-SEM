// Write a program to create a singly linked list of integers. Add an integer and delete an integer from the list and display the contents on the screen.
#include <stdio.h>
#include <stdlib.h>

// Structure for a node
struct Node {
  int data;
  struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data) {
  struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
  if (newNode == NULL) {
    printf("Memory allocation failed!\n");
    exit(1);
  }
  newNode->data = data;
  newNode->next = NULL;
  return newNode;
}

// Function to add an integer to the list
void addInteger(struct Node** head, int data) {
  struct Node* newNode = createNode(data);
  if (*head == NULL) {
    *head = newNode;
  } else {
    struct Node* temp = *head;
    while (temp->next != NULL) {
      temp = temp->next;
    }
    temp->next = newNode;
  }
  printf("Integer %d added to the list.\n", data);
}

// Function to delete an integer from the list
void deleteInteger(struct Node** head, int data) {
  if (*head == NULL) {
    printf("List is empty. Cannot delete.\n");
    return;
  }
  struct Node* temp = *head;
  struct Node* prev = NULL;
  if (temp->data == data) {
    *head = temp->next;
    free(temp);
    printf("Integer %d deleted from the list.\n", data);
    return;
  }
  while (temp != NULL && temp->data != data) {
    prev = temp;
    temp = temp->next;
  }
  if (temp == NULL) {
    printf("Integer %d not found in the list.\n", data);
    return;
  }
  prev->next = temp->next;
  free(temp);
  printf("Integer %d deleted from the list.\n", data);
}

// Function to display the contents of the list
void displayList(struct Node* head) {
  if (head == NULL) {
    printf("List is empty.\n");
    return;
  }
  struct Node* temp = head;
  printf("List contents: ");
  while (temp != NULL) {
    printf("%d ", temp->data);
    temp = temp->next;
  }
  printf("\n");
}

int main() {
  struct Node* head = NULL;

  // Add integers to the list
  addInteger(&head, 10);
  addInteger(&head, 20);
  addInteger(&head, 30);

  // Display the list
  displayList(head);

  // Delete an integer from the list
  deleteInteger(&head, 20);

  // Display the updated list
  displayList(head);

  return 0;
}