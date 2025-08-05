//Select smallest Element and Swap it with first unsorted element

#include<iostream>
using namespace std;

void SelectionSort(int arr[], int n){
	for(int i=0; i<n-1; i++){
		for(int j=i+1; j<n; j++){
			if(arr[i] > arr[j]){
				int temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}
	}
}

int main(){
	int n = 8;
	int arr[n] = {1,4,7,2,3,6,10,0};
	
	SelectionSort(arr,n);
	
	cout<<"Sorted Array is : "<<endl;
	for(int i=0; i<n; i++){
		cout<<arr[i]<<" ";
	}
	return 0;
}