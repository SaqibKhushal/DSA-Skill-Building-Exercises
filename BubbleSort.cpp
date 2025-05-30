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