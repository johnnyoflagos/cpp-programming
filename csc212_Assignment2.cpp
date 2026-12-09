#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
	int intro(){
cout<< "A program to calculate the area and perimeter of any parallelogram i.e: Rhombus, Square, Rectangle & Parralelogram. "<<endl<<"Follow the steps below. "<<endl;
	}
	int solveForPerimeter(){
	float perimeter, length, base, height; 
	cout<< " Length: ";
	cin>>length;
	cout<< " Base: ";
	cin>>base;
	cout<<endl;
	perimeter = length * 2 + base * 2;
	cout<< "Perimeter of the Parallelogram = " <<perimeter<<endl;
	
	}
	int solveForArea(){
	float base; float height; int area;
	cout<< " Base: ";
	cin>>base;
	cout<<endl;
	cout<<" Height: ";
	cin>>height;
	area = base * height;
	cout<< "Area of the Parallelogram = "  <<area<<endl;
	}
	double calculateSD(){
		double a, b, c, d;
		cout<<"A program to calculate the standard deviation of four scores."<<endl;
		cout<<"Enter the scores: ";
		cout<<"Score 1: ";
		cin>>a;
		cout<<"Score 2: ";
		cin>>b;
		cout<<"Score 3: ";
		cin>>c;
		cout<<"Score 4: ";
		cin>>d;
		double num = 4.0;
		int sum = a+b+c+d;
		double mean = sum/num; 
		double a2=a-mean, b2=b-mean, c2=c-mean, d2=d-mean;
		double a3= pow( a2,2); double b3= pow( b2,2);double c3= pow( c2,2);double d3= pow( d2,2);
		double X = a3+b3+c3+d3;
		double Variance = X/num;
		double StandardDev = sqrt(Variance);
		cout<<"Standard Deviation = "<<StandardDev;
	}
	int main(){
	intro();
	solveForArea();
	solveForPerimeter();
	calculateSD();
}

