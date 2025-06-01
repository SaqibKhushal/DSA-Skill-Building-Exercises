// Including libraries to increase the functionality of the program
#include<iostream>
using namespace std;

void insertionSort(int array[] , int size){
	for(int i = 0 ; i<size ; i++){
		int key = array[i];
		int j = i-1;
		
		/* Moving the elements of the array , that are
		   greater then the key , to one position ahead
		   of their current position */
		
		while(j >= 0 && array[j] > key){
			array[j+1] = array[j];
			j = j-1;
		}
		array[j+1] = key;
	}
}
// Display function for displaying the array
void display(int array[] , int size){
	cout << "{ ";
	for(int i=0 ;i<size; i++){
        cout << array[i] << " ";
	}
	cout << "}\n";
}

int main()
{
    // Declaring and initialization of an array
	int array[] = {34,39,63,32,9,45,67,89};
    // calculating the size of array
	int size = sizeof(array) / sizeof(array[0]);
	// Displaying the array before sorting
	cout << "Array before Sorting : ";
	display(array,size);
	// Sorting the array by passing it into insertionSort function
	insertionSort(array , size);
	// Displaying of the aray after sorting through display function
	cout << "Array after Sorting : ";
	display(array,size);

    return 0;
}
