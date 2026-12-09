//polymorphism
#include <iostream>
using namespace std;
class vehicle{  //the parent class
	private:
	     int model; //making the attribute "model" private.
	     
	public:   //attributes here are public.
	     string tyres;
	     string mirror;
	     string engine;
	     string name;
	     string horn;
		 string head_light;
	     string fuel_tank;
	     string seat;
	     string doors;
	     
	        void setmodel(int c){ // using the getter and setter method to call the variables. 
	        	model=c;
	        }
			
			int getmodel(){
				return model;
			};
};
class motorcycle : public vehicle{   // the first child class.
	public:
		

};
class car : public vehicle{       //the second child class.
	public:
}; 
int main(){
	car c;
	c.setmodel( 2021);
	c.mirror = " five mirrors";
	c.engine = " v-six engine";
	c.name = " Porsche Cayenne";
	c.horn = " honk sound";
	c.head_light = " headlights.";
	c.fuel_tank = " twenty-litre capacity";
	c.seat = " three seats,";
	c.doors = "four doors,";
	std::cout<<c.getmodel();
	
	cout<< "The"<<c.name<<c.getmodel()<<" is an exclusive, top rated SUV meeting the standard criteria of having"<<c.seat<<c.doors<<c.tyres<<" (2 rear and twop front),"<<c.mirror<<"(2 side,"
    <<" 2 beneath the sun shieds and one in the driver's direct line of sight. It has a"<<c.engine<< " with a whooping horse-power of 300 supported with a" <<c.fuel_tank<<" fuel tank."
    <<"The horn makes an elite"<<c.horn<<"and finally, it has two halogen technology"<<c.head_light<<endl;
    
    motorcycle m;
    m.tyres = " two tyres";
    m.engine = " v-six engine";
	m.name = " Toyota Rev 2387";
	m.horn = " honk sound";
	m.head_light = " headlights.";
	m.fuel_tank = " ten-litre capacity";
	m.seat = " one two-sitter seat,";

 	cout<< "The"<<m.name<<" is an exclusive, top rated motorcycle meeting the standard criteria of having"<<m.seat<<m.tyres<<" (one at the rear and one in front),"<<c.mirror<<"(two side) It has a"<<m.engine<< " with a whooping horse-power of 300 supported with a"<<m.fuel_tank<<" fuel tank."
    <<"The horn makes an elite"<<m.horn<<"and finally, it has a halogen technology"<<m.head_light;
	
	return 0;
}
//Topic: error handling/exceptions.

//#include <iostream>
//using namespace std;
//
//int main(){ 
//    try{
//	int age;
//	std::cout<<"enter your age";
//	std::cin>>age;
//	if(age>=18){
//		std::cout<<"You are eligible";
//	} else{
//		throw(age);
//	}
//}
//    catch(...){
//	std::cout<<"You are not eligible";
//}
//	return 0;
//}

