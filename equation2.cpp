#include <iostream>
using namespace std;
class A{
		public:
  		
  		 int a=100;
  		   		 int b=200;
  		   		 int d=15;
  		   		 public:
  		   		 	int arithmetic(){
  		   		 		int y = b/d * (a+b);
  		   		 		return y;
  		   		 		
  		   		 	}
};
class B: private A{
  	public:
  		void display(){
  			int result=arithmetic();
  			std::cout<<"since A = 100, B = 200 and D = 15, solving the equation B/D * 100 + (A+B): result = ="  << result
  			<<endl;
		  }
  };
int main(){
	
	B su;
	su.display();
	return 0;
}
