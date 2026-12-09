  #include <iostream>
  using namespace std;
  class account{
  	//DMS
  	public:
  		
  		 float salary=100000;
  };
  //class parent-child
  class supplier : public account{
  	//dms
  	public:
  		float bonus=50000;
  };
  
  int main(void){
  
	supplier ababa;
	cout << "salary = " << ababa.salary << endl;
		cout << "Bonus = " << ababa.bonus << endl;
		return 0;
}
  
