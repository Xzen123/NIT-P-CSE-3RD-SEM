#include <iostream>
using namespace std;

class Stack {
private:
    int *arr;
    int top;
    int capacity;

public:
    // Constructor to initialize stack
    Stack(int size) {
        capacity = size;
        arr = new int[capacity];
        top = -1;
    }

    // Function to push an element onto the stack
    void PUSH(int value) {
        if (top == capacity - 1) {
            cout << "Stack Overflow! Cannot push " << value << endl;
        } else {
            top++;
            arr[top] = value;
            cout << "Pushed: " << value << endl;
        }
    }

    // Function to pop an element from the stack
    int POP() {
        if (top == -1) {
            cout << "Stack Underflow! Cannot pop element." << endl;
            return -1;
        } else {
            int poppedValue = arr[top];
            top--;
            return poppedValue;
        }
    }

    // Function to display the stack contents
    void display() const {
        if (top == -1) {
            cout << "Stack is empty." << endl;
        } else {
            cout << "Stack contents: ";
            for (int i = 0; i <= top; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }

    // Destructor to free dynamically allocated memory
    ~Stack() {
        delete[] arr;
    }
};

int main() {
    int size, choice, value;

    cout << "Enter the size of the stack: ";
    cin >> size;

    Stack stack(size);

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