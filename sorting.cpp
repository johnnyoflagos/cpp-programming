#include <iostream>
using namespace std;
int determineSmallest(int arr[],int size, int startIndex, int endIndex){
	int smallest = arr[startin];
	int index = startIndex;
	for(int i = startIndex + 1; i< endIndex; i++){
		if(arr[i]< smallest)
		{
			smalest = arr[i];
			index i;
		}
		return i;
	}
}
void selectionSort(int arr[], int size){
	for(int i=0;i<size;i++){
		int indexOfSmallest = determineSmallest(arr, i, size);
		int tempral = a[i];
		arr[i]=arr[indexOfsmallest];
		arr[indexOfsmallest]= tempral;
	}
	
	
}
int main(){
	
}
