  #include <iostream>
  using namespace std;
  class parentclass{
  	//DMS
  	public:
  		
  		 int varc=100;
  };
  //class parent-child
  class child: public  parentclass{
  	//dms
  	public:
  		int var2=259;
  };
  int main(void){
   child obj;
  }
  
