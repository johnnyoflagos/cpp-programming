#include <iostream>
using namespace std;
int sumContOfarray(int scores[], int size){
	int sum=0;
	for(int i=0;i<size;i++){
		sum+=scores[i];
	}
	return sum;
}
int main(){
//	int  scores[10];
//	for(int index = 0; index<10; index++){
//		sum +=scores[index];
//		cin>>scores;
//	}
	int scores[10]={1,1,1,1,1,1,1,1,1,12};
	cout<<sum;	
}
