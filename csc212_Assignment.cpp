#include <iostream>
#include <iomanip>
using namespace std;
int main() {
  float amount, amountn, discount, net_amount;
    int a;
     cout << "Enter the total number of customers: ";
  cin>> a;
  cout << "Enter the amount for the first customer: ";
  cin >> amount;
  if (amount > 1000000) {
  	cout<<"7% discount applied "<<endl;
    discount = amount * 7 / 100;
  } else if (amount > 200000 && amount < 1000000) {
  	  	cout<<"3% discount applied "<<endl;
    discount = amount * 3 / 100;
  } else {
    discount = 0;
    cout<<"No discount applied "<<endl;
  }
  
  net_amount = amount - discount;
  cout << "The net amount is " << net_amount << endl;
  // This will calculate for the next customer
  for(int i=0; i<a-1; i++){
  	 cout << "Enter the amount for the next customer: ";
  cin >> amountn;
  if (amountn > 1000000) {
    discount = amountn * 7 / 100;
   	cout<<"7% discount applied "<<endl;

  } else if (amountn > 200000 && amountn < 1000000) {
  	cout<<"3% discount applied "<<endl;
    discount = amountn * 3 / 100;
  } else {
    discount = 0;
  }
  net_amount = amountn - discount;
  cout << "The net amount is " << net_amount << endl;
  }
  return 0;
};d
