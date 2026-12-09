#include <iostream>
using namespace std;
//recursivefn(){
//	int num[10];
//	cout<<"Enter ten integers. ";
//	cin>>num[];
//	recursivefn();
//}
//	int main(){
//		recursivefn();
//	}
void PrintArray(int arr[], int start, int len);
 
 
int main()
{
    int arr[100];
    int num, i;
 
    // Inputting size and elements in array
    cout<<"Enter size of the array: ";
    cin>>num;
 
    cout<<"Enter elements in the array: ";
    for(i=0; i<num; i++)
    {
        cin>>arr[i];
    }
 
    // Printing array recursively
    cout<<"Elements in the array: ";
    PrintArray(arr, 0, num);
 
    return 0;
}
 
// Printing array recursively within a given range.
 
void PrintArray(int arr[], int start, int len)
{
    // Recursion base condition
    if(start >= len)
        return;
 
    // Printing the current array element
    cout<<arr[start]<<"\t";
 
    // Recursively calling printArray to print next element in the array
    PrintArray(arr, start + 1, len);
}
