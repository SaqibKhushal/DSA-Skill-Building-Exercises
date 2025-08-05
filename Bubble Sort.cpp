// Repeatedly Swap Adjacent Elements if they r in wrong order

#include<iostream>
using namespace std;

void BubbleSort(int arr[], int n){
	for(int i=0; i<n-1; i++){  // loop will iterate n-1 times
		for(int j=0; j<n-1-i; j++){ // checking alternative 2 elements
			if(arr[j] > arr[j+1]){
				int temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
}

int main(){
	int n = 8;
	int arr[n] = {1,4,7,2,3,6,10,0};
	
	BubbleSort(arr,n);
	
	cout<<"Sorted Array is : "<<endl;
	for(int i=0; i<n; i++){
		cout<<arr[i]<<" ";
	}
	
	return 0;
}