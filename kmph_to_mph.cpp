#include<iostream>
using namespace std;

int main() 
{
    float kmph, mph;   // Datatypes are given in this line.
	cout << "\n\n Conversion from Km/h to M/h.\n";
    cout << " Input the distance in kilometers(Km) : ";
    cin >> kmph;  //To input the distance in Km.
	mph = (kmph * 0.6213712); //This multiplies the given value in Km by 0.6213712 as that is the equivalent of 1Km in Miles.
    cout << " The equivalent of "<< kmph <<"Km/hr in M/h is: "<< mph << " Miles/hr." << endl;  //To display the converted equivalent.
	cout << endl;
    return 0;
}
