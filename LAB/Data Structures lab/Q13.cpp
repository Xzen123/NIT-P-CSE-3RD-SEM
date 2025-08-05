#include <iostream>
using namespace std;

// Define the size of the array
#define MAX 100

class MultiStack {
private:
    int arr[MAX];       // Array to store elements of all stacks
    int top1, top2, top3; // Top pointers for the three stacks
    int size1, size2, size3; // Sizes for each stack

public:
    // Constructor to initialize the stacks
    MultiStack() {
        top1 = -1;
        top2 = size1 - 1;
        top3 = size1 + size2 - 1;
    }

    // Initialize the stack sizes
    void initialize(int size1, int size2, int size3) {
        this->size1 = size1;
        this->size2 = size2;
        this->size3 = size3;
    }

    // Check if stack 1 is full
    bool isFull1() {
        return top1 == size1 - 1;
    }

    // Check if stack 2 is full
    bool isFull2() {
        return top2 == size1 + size2 - 1;
    }

    // Check if stack 3 is full
    bool isFull3() {
        return top3 == MAX - 1;
    }

    // Check if stack 1 is empty
    bool isEmpty1() {
        return top1 == -1;
    }

    // Check if stack 2 is empty
    bool isEmpty2() {
        return top2 == size1 - 1;
    }

    // Check if stack 3 is empty
    bool isEmpty3() {
        return top3 == size1 + size2 - 1;
    }

    // Push an element into stack 1
    void push1(int value) {
        if (isFull1()) {
            cout << "Stack 1 Overflow!" << endl;
            return;
        }
        arr[++top1] = value;
    }

    // Push an element into stack 2
    void push2(int value) {
        if (isFull2()) {
            cout << "Stack 2 Overflow!" << endl;
            return;
        }
        arr[++top2] = value;
    }

    // Push an element into stack 3
    void push3(int value) {
        if (isFull3()) {
            cout << "Stack 3 Overflow!" << endl;
            return;
        }
        arr[++top3] = value;
    }

    // Pop an element from stack 1
    int pop1() {
        if (isEmpty1()) {
            cout << "Stack 1 Underflow!" << endl;
            return -1;
        }
        return arr[top1--];
    }

    // Pop an element from stack 2
    int pop2() {
        if (isEmpty2()) {
            cout << "Stack 2 Underflow!" << endl;
            return -1;
        }
        return arr[top2--];
    }

    // Pop an element from stack 3
    int pop3() {
        if (isEmpty3()) {
            cout << "Stack 3 Underflow!" << endl;
            return -1;
        }
        return arr[top3--];
    }

    // Display the contents of stack 1
    void display1() {
        if (isEmpty1()) {
            cout << "Stack 1 is empty!" << endl;
            return;
        }
        cout << "Stack 1 elements: ";
        for (int i = 0; i <= top1; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // Display the contents of stack 2
    void display2() {
        if (isEmpty2()) {
            cout << "Stack 2 is empty!" << endl;
            return;
        }
        cout << "Stack 2 elements: ";
        for (int i = size1; i <= top2; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // Display the contents of stack 3
    void display3() {
        if (isEmpty3()) {
            cout << "Stack 3 is empty!" << endl;
            return;
        }
        cout << "Stack 3 elements: ";
        for (int i = size1 + size2; i <= top3; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    MultiStack stacks;
    stacks.initialize(3, 3, 4); // Initialize stack sizes

    stacks.push1(10);
    stacks.push1(20);
    stacks.push1(30);

    stacks.push2(40);
    stacks.push2(50);
    stacks.push2(60);

    stacks.push3(70);
    stacks.push3(80);
    stacks.push3(90);
    stacks.push3(100);

    stacks.display1();
    stacks.display2();
    stacks.display3();

    cout << "Popped from Stack 1: " << stacks.pop1() << endl;
    cout << "Popped from Stack 2: " << stacks.pop2() << endl;
    cout << "Popped from Stack 3: " << stacks.pop3() << endl;

    stacks.display1();
    stacks.display2();
    stacks.display3();

    return 0;
}