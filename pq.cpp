#include<iostream>
using namespace std;

int isLeapYear(int year) {
    if (year % 4 == 0) {
        if (year % 100 == 0) {
            if (year % 400 == 0) {
                return 1;
            }
            else {
                return 0;
            }
        }
        else {
            return 1;
        }
    }
    else {
        return 0;
    }

}


int daysInFebruary(int year) {
    if (isLeapYear(year)) {
        return 29;
    }
    else {
        return 28;
    }

}


int main() {
    int year;
    cout << "Enter a year: ";
    cin >> year;
    cout << "There are " << daysInFebruary(year) << " days in February in " << year << endl;
    return 0;

}
}	
