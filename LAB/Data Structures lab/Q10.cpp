#include <iostream>
using namespace std;

// Node structure for the stack implemented using a linked list
struct Node {
    int data;
    Node* next;

    // Constructor to initialize the node with a value
    Node(int value) : data(value), next(nullptr) {}
};

// Stack class using a linked list
class Stack {
private:
    Node* top;

public:
    // Constructor to initialize an empty stack
    Stack() : top(nullptr) {}

    // Function to push an element onto the stack
    void PUSH(int value) {
        Node* newNode = new Node(value);
        newNode->next = top; // Point new node to the current top
        top = newNode;       // Make new node the top of the stack
        cout << "Pushed: " << value << endl;
    }

    // Function to pop an element from the stack
    int POP() {
        if (top == nullptr) {
            cout << "Stack Underflow! Cannot pop element." << endl;
            return -1; // Return -1 for underflow
        } else {
            int poppedValue = top->data;
            Node* temp = top;
            top = top->next; // Update top to the next node
            delete temp;     // Delete the old top node
            return poppedValue;
        }
    }

    // Function to display the stack contents
    void display() const {
        if (top == nullptr) {
            cout << "Stack is empty." << endl;
        } else {
            Node* temp = top;
            cout << "Stack contents: ";
            while (temp != nullptr) {
                cout << temp->data << " ";
                temp = temp->next;
            }
            cout << endl;
        }
    }

    // Destructor to free memory
    ~Stack() {
        while (top != nullptr) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main() {
    Stack stack;
    int choice, value;

    do {
        cout << "\n1. Push\n2. Pop\n3. Display Stack\n4. Exit\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter the integer to push: ";
                cin >> value;
                stack.PUSH(value);
                break;
            case 2:
                value = stack.POP();
                if (value != -1) {
                    cout << "Popped: " << value << endl;
                }
                break;
            case 3:
                stack.display();
                break;
            case 4:
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 4);

    return 0;
}