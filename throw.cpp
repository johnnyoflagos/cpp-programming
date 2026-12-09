//Topic: error handling/exceptions.

//#include <iostream>
//using namespace std;
//
//int main(){ 
//    try{
//	int age;
//	std::cout<<"enter your age";
//	std::cin>>age;
//	if(age>=18){
//		std::cout<<"You are eligible";
//	} else{
//		throw(age);
//	}
//}
//    catch(...){
//	std::cout<<"You are not eligible";
//}
//	return 0;
//}
//write a program in cpp to print the ascii code of a given character. casting is a conversion process where datatypes can be changed from one to another
#include <iostream>
using namespace std;
int main(){
	char letter;
	cout<<"enter any character";
	cin>>letter;
	cout<<"ASCII value is"<<(int) letter;
	return 0;
