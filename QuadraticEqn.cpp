using namespace std;
#include<iostream>
#include<iomanip>
#include<cmath>
#include<math.h>
 int quadEqn(){
 	double a, b, c, plus, minus;
 	cout<<"Enter value for a: ";
 	cin>>a;
 	cout<<"Enter value for b: ";
 	cin>>b;
 	cout<<"Enter value for c: ";
 	cin>>c;
 	double bSqr = b * b;
 	double decri = sqrt( (bSqr) - (4 * (a * c)) );
 	
 	if (decri > 0 ){
 		plus = (-b + decri)/(2*a);
 		minus = (-b - decri)/(2*a); 
 		cout<<"x= "<< plus << endl;
 		cout<<"y= " << minus;
	     }
	if (decri == 0){
		plus, minus;
		plus = minus = -b / (2 * a);
		cout << "x = y " << plus << endl;
	}
	if (decri < 0) {
			cout << "Complex roots baby!";
	}
// 	int numerator = bS-4*a*c;
// 	int Sqr = sqrt(numerator);
// 	int div = Sqr/2*a;
// 	int plus = -b+div;
// 	int minus = -b-div;
 	
 	
 	
 	
 	
// 	cout<<plus<<endl;
//	cout<<minus; 
	return 0;
 }
 int main(){
 	quadEqn();
 		int arr[]={2,3,4,5,6,7,7};
	cout<<arr;
 }
