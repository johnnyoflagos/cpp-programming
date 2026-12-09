#include <iostream>
using namespace std;

class Mathematics {
  int x, y;

public:
  void input() {
    cout << "Addition of Two Numbers :\n";
    
  }

  void add() {
    cout << "Result: " << 100 + 20;
  }

};

int main()
{
   Mathematics m; // Creating an object of the class

   m.input();
   m.add();
   return 0;
}
