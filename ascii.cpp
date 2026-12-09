//write a program in cpp to print the ascii code of a given character. casting is a conversion process where datatypes can be changed from one to another
#include <iostream>
using namespace std;

int main(){
	char letter;
	cout<<"Enter any character: ";
	cin>>letter;
	cout<<"ASCII value is: \n"<<(int) letter <<".\n";
	
	
	int asc;
	cout<<"Enter ASCII value: \n";
	cin>>asc;
	cout<<"The respective character is:  "<<(char) asc <<".";
	
	return 0;
}

//assignment write codes to print these patterns: C++ in asterisk.
