#include <iostream>
using namespace std;
class A{
		public:
  		
  		 int a=2;
  		   		 int b=3;
  		   		 public:
  		   		 	int sum(){
  		   		 		int y= a+b;
  		   		 		
  		   		 		return y;
  		   		 	}
};
class B: private A{
  	public:
  		void display(){
  			int result=sum();
  			std::cout<<"since A = 2 and B = 3 : y ="  << result
  			<<endl;
		  }
  };
int main(){
	
	B su;
	su.display();
	return 0;
}
