#include <iostream>
using namespace std;

class Array {
private:
    int arr[100];    // Fixed size array
    int size;        // Current size of array

public:
    // Constructor
    Array() {
        size = 0;
    }

    // Insert element at given position
    void insert(int element, int position) {
        if (position < 0 || position > size) {
            cout << "Invalid position!" << endl;
            return;
        }
        if (size == 100) {
            cout << "Array is full, cannot insert!" << endl;
            return;
        }

        // Shift elements to the right
        for (int i = size; i > position; i--) {
            arr[i] = arr[i - 1];
        }
        arr[position] = element;
        size++;
        cout << "Inserted " << element << " at position " << position << endl;
    }

    // Delete element at given position
    void remove(int position) {
        if (position < 0 || position >= size) {
            cout << "Invalid position!" << endl;
            return;
        }

        int deleted = arr[position];
        // Shift elements to the left
        for (int i = position; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }
        size--;
        cout << "Deleted element " << deleted << " from position " << position << endl;
    }

    // Traversal
    void traverse() {
        if (size == 0) {
            cout << "Array is empty!" << endl;
            return;
        }

        cout << "Array Elements: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Array a;

    cout << "=== Array Operations ===" << endl;

    // Insert elements
    a.insert(10, 0);
    a.insert(20, 1);
    a.insert(30, 2);
    a.insert(15, 1);

    // Traverse
    a.traverse();

    // Delete element
    a.remove(2);

    // Traverse again
    a.traverse();

    return 0;
}