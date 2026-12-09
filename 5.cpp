  #include <iostream> 
  using namespace std;
  class A{
  	//multiplication
  	public:
  		
  		 int a=40;
  		   		 int b=10;
  		   		 public:
  		   		 	int mult(){
  		   		 		int c= a*b;
  		   		 		
  		   		 		return c;
						  }
  		   		 	
  };
  class B: private A{
  	public:
  		void display(){
  			int result=mult();
  			std::cout<<"multiplication of A and B : "  << result
  			<<endl;
		  }
  };
  int main(){
  	B ko;
  	ko.display();
  	return 0;
  	
  }
  
