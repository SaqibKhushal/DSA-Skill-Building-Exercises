// In this task, we are implementing the Bubble Sort algorithm in C++ to sort an integer array in descending order.
//  The program begins by declaring and initializing an array, then calculates its size using the sizeof operator.
//  It prints the array before sorting, then calls the bubbleSort function where adjacent elements are compared and
//  swapped if the right element is greater (ensuring descending order). Finally, the sorted array is printed.
//  Key concepts are functions, nested loops, array manipulation, and sorting logic.

// Including libraries to increase the functionality of the program
#include<iostream>
using namespace std;

void bubbleSort(int array [], int size){
    for (int i=0;i<size-1;i++){
        for (int j=0;j<size-1-i;j++){
            if (array[j+1]>array[j]){
                int temp = array[j+1];
                array[j+1] = array[j];
                array [j] = temp;
            }
        }
    }
}
int main(){
    // decalaration and initialization of an integer array
    int array [] = {54,56,12,64,75,34};
    // Calculating the size of the array using size of operator
    int size = sizeof(array)/sizeof(array[0]);
    // Displaying the array before sorting 
    cout<<"Array before Sorting"<<endl;
    for(int i=0; i<size; i++){
        cout<<array[i]<<" ";
    }

    bubbleSort(array, size);
    
    cout<<endl;
    // Displaying the array after sorting into descending order/ passing it into the bubbleSort function
    cout<<"Array after Sorting"<<endl;
    for(int i=0; i<size; i++){
        cout<<array[i]<<" ";
    }
    return 0;
}