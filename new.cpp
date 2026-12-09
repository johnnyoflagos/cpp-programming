  #include <iostream>
  using namespace std;
  class addition          //Base Class
{
        protected:
                int num1, num2;
        public:
                void accept()
                {
                        cout<<"\n 100  ";
                        
                        cout<<"\n +  ";
                          cout<<"\n 20  ";
                      
                }
};
class Addition2: public addition   //Class Addition – Derived Class
{
                int sum;
        public:
                void add()
                {
                        sum = 100 + 20;
                }
                void display()
                {
                        cout<<"\n Addition of Two Numbers : "<<sum;
                }
};
int main()
{
        Addition2 a;
        a.accept();
        a.add();
        a.display();
        return 0;
}



