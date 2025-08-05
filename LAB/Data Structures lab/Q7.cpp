#include <iostream>
using namespace std;

// Node structure for the linked list
struct Node {
    int data;
    Node* next;

    Node(int val) : data(val), next(nullptr) {}
};

// Singly Linked List class
class SinglyLinkedList {
private:
    Node* head;

public:
    // Constructor
    SinglyLinkedList() : head(nullptr) {}

    // Function to add an integer at the end of the list
    void addInteger(int value) {
        Node* newNode = new Node(value);
        if (!head) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
        cout << "Added: " << value << endl;
    }

    // Function to delete the first occurrence of an integer
    void deleteInteger(int value) {
        if (!head) {
            cout << "List is empty, nothing to delete." << endl;
            return;
        }

        // If the head node is to be deleted
        if (head->data == value) {
            Node* temp = head;
            head = head->next;
            delete temp;
            cout << "Deleted: " << value << endl;
            return;
        }

        // Traverse to find the node to delete
        Node* temp = head;
        while (temp->next && temp->next->data != value) {
            temp = temp->next;
        }

        if (temp->next) {
            Node* toDelete = temp->next;
            temp->next = temp->next->next;
            delete toDelete;
            cout << "Deleted: " << value << endl;
        } else {
            cout << "Value " << value << " not found in the list." << endl;
        }
    }

    // Function to display the contents of the list
    void displayList() const {
        if (!head) {
            cout << "List is empty." << endl;
            return;
        }
        Node* temp = head;
        cout << "List contents: ";
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Destructor to free memory
    ~SinglyLinkedList() {
        Node* temp = head;
        while (temp) {
            Node* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }
};

int main() {
    SinglyLinkedList list;
    int choice, value;

    do {
        cout << "\n1. Add Integer\n2. Delete Integer\n3. Display List\n4. Exit\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter the integer to add: ";
                cin >> value;
                list.addInteger(value);
                break;
            case 2:
                cout << "Enter the integer to delete: ";
                cin >> value;
                list.deleteInteger(value);
                break;
            case 3:
                list.displayList();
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