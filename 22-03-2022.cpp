//Topic: error handling/exceptions.

#include <iostream>
using namespace std;

int main(){ 
    try{
	int age;
	std::cout<<"enter your age";
	std::cin>>age;
	if(age>=18){
		std::cout<<"You are eligible";
	} else{
		throw(age);
	}
}
    catch(...){
	std::cout<<"You are not eligible";
}
	return 0;
}
