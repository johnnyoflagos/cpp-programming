#include <iostream>
using namespace std;
class Aptech{
	public: 
    string Student_name;
    string course;
    int year_admitted;
    Aptech(string x, string y, int z){
    	Student_name = x;
    	course = y;
    	year_admitted = z;
	}
};
int main(){
	Aptech AptechObj1("John", "ADSE", 2021);
	Aptech AptechObj2("Jubril", "ADSE", 2021);
	Aptech AptechObj3("vivian", "ADSE", 2021);
	
	cout<< AptechObj1.Student_name << " " <<AptechObj1.course << " " << AptechObj1.year_admitted << endl;
	cout<< AptechObj2.Student_name << " " <<AptechObj2.course << " " << AptechObj2.year_admitted << endl;
	cout<< AptechObj3.Student_name << " " <<AptechObj3.course << " " << AptechObj3.year_admitted << endl;
	
	return 0;
}
  
