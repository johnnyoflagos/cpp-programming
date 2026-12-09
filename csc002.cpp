#include <iostream>
using namespace std;
	int sum(int x, int y){
	 static	int z = 0;
	 z+= x + y;
	}
	int get_Feb_Days(int year){
		if(year%100 == 0 && year%10==0){
			if(year%400){
			return 29;
			}
		}
			else if(year%4==0){
			return 29;
			return 28;
	}
	}
	int 
int main(){
	cout<<get_Feb_Days(2024)<<endl;
//	cout<<"sum = "<<sum(5,5);
//	cout<<"sum = "<<sum(10,10);
//	cout<<"sum = "<<sum(20,20);
}
