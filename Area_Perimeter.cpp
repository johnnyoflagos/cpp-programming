#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int calculateStandardDeviation(){
		int a; int b; int c; int d;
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
		int num = 4;
		//double n = 3;
		int sum = a+b+c+d;
		double mean = sum/num; 
		double a2=a-mean; double b2=b-mean; double c2=c-mean; double d2=d-mean;
		double  a3=a2*a2; double b3=b2*b2;double c3=c2*c2; double d3=d2*d2;       
		double X = a3+b3+c3+d3;
		double Y = X*0.3333;
		double StandardDev = sqrt(Y);
		cout<<"Standard Deviation = "<<StandardDev;
	
	}
		int main(){
	calculateStandardDeviation();
}
