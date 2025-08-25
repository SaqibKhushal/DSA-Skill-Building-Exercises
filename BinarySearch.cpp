#include <iostream>
using namespace std;

class LinearSearch {
public:
    // Function to perform linear search
    int search(int arr[], int size, int key) {
        for (int i = 0; i < size; i++) {
            if (arr[i] == key) {
                return i;  // return index if found
            }
        }
        return -1;  // return -1 if not found
    }
};

int main() {
    LinearSearch ls;

    int arr[100], n, key;

    cout << "Enter the number of elements in the array: ";
    cin >> n;

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter the element to search: ";
    cin >> key;

    int result = ls.search(arr, n, key);

    if (result != -1) {
        cout << "Element " << key << " found at index " << result << endl;
    } else {
        cout << "Element " << key << " not found in the array." << endl;
    }

    return 0;
}