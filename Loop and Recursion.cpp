#include <iostream>
using namespace std;

// Recursive function to perform binary search
int binarySearchRecursive(int arr[], int left, int right, int target) {
    if (left > right) return -1; // Base case: not found
    int mid = left + (right - left) / 2;

    if (arr[mid] == target) return mid; // Found
    else if (arr[mid] > target) return binarySearchRecursive(arr, left, mid - 1, target);
    else return binarySearchRecursive(arr, mid + 1, right, target);
}

// Function to sort array using loop (Bubble Sort)
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) { // Outer loop
        for (int j = 0; j < n - i - 1; j++) { // Inner loop
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Sorting using loop
    bubbleSort(arr, n);

    cout << "\nSorted Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    // Searching using recursion
    int target;
    cout << "\n\nEnter value to search: ";
    cin >> target;

    int result = binarySearchRecursive(arr, 0, n - 1, target);

    if (result != -1)
        cout << "Element found at index: " << result << endl;
    else
        cout << "Element not found." << endl;

    return 0;
}