#include <iostream>
using namespace std;

// Function to insert an element at a specified position
void insertElement(int arr[], int &size, int element, int position) {
    if (position < 0 || position > size) {
        cout << "Invalid position for insertion!" << endl;
        return;
    }

    // Shift elements to the right
    for (int i = size; i > position; --i) {
        arr[i] = arr[i - 1];
    }

    arr[position] = element;
    ++size;
}

// Function to delete an element at a specified position
void deleteElement(int arr[], int &size, int position) {
    if (position < 0 || position >= size) {
        cout << "Invalid position for deletion!" << endl;
        return;
    }

    // Shift elements to the left
    for (int i = position; i < size - 1; ++i) {
        arr[i] = arr[i + 1];
    }

    --size;
}

int main() {
    const int MAX_SIZE = 100;
    int arr[MAX_SIZE], size, element, position;

    cout << "Enter the size of the array: ";
    cin >> size;

    cout << "Enter the elements of the array: ";
    for (int i = 0; i < size; ++i) {
        cin >> arr[i];
    }

    cout << "Enter the element to insert and its position: ";
    cin >> element >> position;
    insertElement(arr, size, element, position);

    cout << "Array after insertion: ";
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Enter the position of the element to delete: ";
    cin >> position;
    deleteElement(arr, size, position);

    cout << "Array after deletion: ";
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}