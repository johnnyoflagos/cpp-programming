#include <iostream>
using namespace std;
class student
{
	public:
		int id;
	     string	name;
};
int main(){
	student Jack001;
	Jack001.id = 701;
	Jack001.name = "James";
	cout << "Student id is : " << Jack001.id << endl;
		cout << "Student name is : " << Jack001.name << endl;
		return 0;
}
