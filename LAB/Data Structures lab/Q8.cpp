#include <iostream>
using namespace std;

// Node structure for the doubly linked list
struct Node {
    int data;
    Node* next;
    Node* prev;

    Node(int val) : data(val), next(nullptr), prev(nullptr) {}
};

// Doubly Linked List class
class DoublyLinkedList {
private:
    Node* head;

public:
    // Constructor
    DoublyLinkedList() : head(nullptr) {}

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
            newNode->prev = temp;
        }
        cout << "Added: " << value << endl;
    }

    // Function to delete the first occurrence of an integer
    void deleteInteger(int value) {
        if (!head) {
            cout << "List is empty, nothing to delete." << endl;
            return;
        }

        Node* temp = head;
        // If the head node contains the value to be deleted
        if (head->data == value) {
            head = head->next;
            if (head) head->prev = nullptr;
            delete temp;
            cout << "Deleted: " << value << endl;
            return;
        }

        // Traverse the list to find the node to delete
        while (temp && temp->data != value) {
            temp = temp->next;
        }

        if (temp) {
            if (temp->next) temp->next->prev = temp->prev;
            if (temp->prev) temp->prev->next = temp->next;
            delete temp;
            cout << "Deleted: " << value << endl;
        } else {
            cout << "Value " << value << " not found in the list." << endl;
        }
    }

    // Function to display the contents of the list (from head to tail)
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
    ~DoublyLinkedList() {
        Node* temp = head;
        while (temp) {
            Node* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }
};

int main() {
    DoublyLinkedList list;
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