  #include <iostream> 
  using namespace std;
  class A{	
    public:  
  void info(){
		string name, course, faculty;
		int amount;
				cout<< "                   Input Your Data: "<<endl; 
	cout<< "Enter Your Full Name: "<<endl;
	cin>>name;
	cout<< "Enter Your Course: "<<endl;
	cin>>course;
	cout<< "Enter Your Faculty: "<<endl;
	cin>>faculty;
	cout<< "Enter The Amount: ";
	cin>>amount;
	 int marks;
  cout<< "Input your CORRECT score to know your grade A,B,C,..." <<endl;
cout<< "Enter Score: "<<endl;
cin>>marks;
if(marks>=90 && marks<=100) cout<<"Your Grade is A ";
else if(marks>=80 && marks<90) cout<<"Your Grade is A.";
else if(marks>=70 && marks<80) cout<<"Your Grade is B.";
else if(marks>=60 && marks<70) cout<<"Your Grade is C.";
else if(marks>=50 && marks<60) cout<<"Your Grade is D.";
else if(marks>=40 && marks<50) cout<<"Your Grade is E.";
else if(marks>=00 && marks<40) cout<<"Your Grade is F.";
else cout<<"Invalid Mark Input.";}

};
int main(){
     A test;
     test.info();
	return 0;
};

