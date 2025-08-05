#include <stdio.h>
#include <stdlib.h>

// Structure definition for a node in the linked list
struct Node {
  int data;            // Integer data stored in the node
  struct Node* next;   // Pointer to the next node in the list
};

// Function to create a new node with given data
struct Node* createNode(int data) {
  struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));  // Allocate memory for the new node
  if (newNode == NULL) {  // Check if memory allocation was successful
    printf("Memory allocation failed!\n");  // Print error message if allocation failed
    exit(1);  // Exit the program with an error code
  }
  newNode->data = data;  // Set the data of the new node
  newNode->next = NULL;  // Initialize the next pointer to NULL (end of the list)
  return newNode;        // Return the newly created node
}

// Function to add an integer to the end of the linked list
void addInteger(struct Node** head, int data) {
  struct Node* newNode = createNode(data);  // Create a new node with the given data
  if (*head == NULL) {  // Check if the list is currently empty
    *head = newNode;  // If empty, make the new node the head of the list
  } else {
    struct Node* temp = *head;  // Traverse to the end of the list
    while (temp->next != NULL) {
      temp = temp->next;  // Move to the next node
    }
    temp->next = newNode;  // Add the new node at the end of the list
  }
  printf("Integer %d added to the list.\n", data);  // Print confirmation message
}

// Function to delete the first occurrence of an integer from the list
void deleteInteger(struct Node** head, int data) {
  if (*head == NULL) {  // Check if the list is empty
    printf("List is empty. Cannot delete.\n");  // Print message if list is empty
    return;  // Exit the function
  }
  struct Node* temp = *head;  // Pointer to traverse the list
  struct Node* prev = NULL;  // Pointer to keep track of the previous node
  if (temp->data == data) {  // Check if the node to delete is the head
    *head = temp->next;  // Update the head to the next node
    free(temp);  // Free the memory of the deleted node
    printf("Integer %d deleted from the list.\n", data);  // Print confirmation message
    return;  // Exit the function
  }
  // Traverse the list to find the node with the specified data
  while (temp != NULL && temp->data != data) {
    prev = temp;  // Move to the next node
    temp = temp->next;  // Move to the next node
  }
  if (temp == NULL) {  // Check if the node was not found
    printf("Integer %d not found in the list.\n", data);  // Print message if not found
    return;  // Exit the function
  }
  prev->next = temp->next;  // Bypass the node to delete it
  free(temp);  // Free the memory of the deleted node
  printf("Integer %d deleted from the list.\n", data);  // Print confirmation message
}

// Function to display the contents of the linked list
void displayList(struct Node* head) {
  if (head == NULL) {  // Check if the list is empty
    printf("List is empty.\n");  // Print message if list is empty
    return;  // Exit the function
  }
  struct Node* temp = head;  // Pointer to traverse the list
  printf("List contents: ");
  // Traverse the list and print each node's data
  while (temp != NULL) {
    printf("%d ", temp->data);  // Print the data of the current node
    temp = temp->next;  // Move to the next node
  }
  printf("\n");  // Print a newline after displaying all elements
}

int main() {
  struct Node* head = NULL;  // Initialize the head of the list to NULL (empty list)

  // Add integers to the list
  addInteger(&head, 10);  // Add integer 10 to the list
  addInteger(&head, 20);  // Add integer 20 to the list
  addInteger(&head, 30);  // Add integer 30 to the list

  // Display the list
  displayList(head);  // Print the contents of the list

  // Delete an integer from the list
  deleteInteger(&head, 20);  // Delete integer 20 from the list

  // Display the updated list
  displayList(head);  // Print the updated contents of the list

  return 0;  // Exit the program successfully
}
