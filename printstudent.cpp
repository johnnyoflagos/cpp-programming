#include <iostream>
using namespace std;
class student
{
	public:
		int id;
	     string	name;
	     void insert(int i, string n)

{
	id = i;
	name = n;
}
void display(){
	cout << "student id : "<<id <<endl <<"student name : "<<name <<endl;
}
};
int main(void){
	student st1;
	st1.insert(701, "James");
	st1.display();
	return 0;
}

