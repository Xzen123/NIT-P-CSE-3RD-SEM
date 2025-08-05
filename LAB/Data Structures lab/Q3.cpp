#include <iostream>
using namespace std;

// Function to calculate the sum of numbers based on the condition
int sumTenthPlaceDivisibleByFive(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        int tenthPlace = (arr[i] / 10) % 10; // Extract the tenth-place digit
        if (tenthPlace % 5 == 0) {
            sum += arr[i];
        }
    }
    return sum;
}

int main() {
    int n;

    // Input the size of the array
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];

    // Input the elements of the array
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Calculate and print the sum
    int result = sumTenthPlaceDivisibleByFive(arr, n);
    cout << "The sum of numbers whose tenth-place digit is divisible by 5 is: " << result << endl;

    return 0;
}