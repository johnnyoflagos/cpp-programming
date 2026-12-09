  #include <iostream> 
  using namespace std;
  class A{	
    public:  
    string name;
    int marks;
//    void display(){
//    	cout<<"name: "<<name <<endl;
//    	cout<<"Marks: " <<marks <<endl;
//	}
};
int main(){
	A st,s2,s3;
	st.name ="John";
	st.marks = 20;
	
	s2.name = "ade";
	s2.marks = 6;
	
	s3.name = "Henry";
	s3.marks = 16;

	cout<< st.name<<endl;
	cout<< st.marks<<endl;
	
		cout<< s2.name<<endl;
	cout<< s2.marks<<endl;
	
		cout<< s3.name<<endl;
	cout<< s3.marks<<endl;
	
	return 0;
}
