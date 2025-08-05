#include <iostream>
#include <algorithm> // For sort function
using namespace std;

// Function to perform Linear Search
int linearSearch(int arr[], int size, int element) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == element) {
            return i; // Return index if the element is found
        }
    }
    return -1; // Return -1 if the element is not found
}

// Function to perform Binary Search
int binarySearch(int arr[], int size, int element) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == element) {
            return mid; // Return index if the element is found
        } else if (arr[mid] < element) {
            left = mid + 1; // Search in the right half
        } else {
            right = mid - 1; // Search in the left half
        }
    }
    return -1; // Return -1 if the element is not found
}

int main() {
    int size, element;

    // Input array size and elements
    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    // Input the element to search
    cout << "Enter the element to search: ";
    cin >> element;

    // Perform Linear Search
    int linearResult = linearSearch(arr, size, element);
    if (linearResult != -1) {
        cout << "Element found at index " << linearResult << " using Linear Search." << endl;
    } else {
        cout << "Element not found using Linear Search." << endl;
    }

    // Perform Binary Search
    sort(arr, arr + size); // Binary Search requires a sorted array
    int binaryResult = binarySearch(arr, size, element);
    if (binaryResult != -1) {
        cout << "Element found at index " << binaryResult << " using Binary Search." << endl;
    } else {
        cout << "Element not found using Binary Search." << endl;
    }

    return 0;
}