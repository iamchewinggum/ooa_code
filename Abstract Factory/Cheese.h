#ifndef CHEESE_H
#define CHEESE_H
#include <iostream>
#include <string>

using namespace std;

//abstract class
class Cheese{
	public:
		Cheese(){//constuctor 
			label = "";
			cout << "Create Cheese." << endl;
		}
		void addLabel(string l){//function 
			label = l;
		}
		virtual void taste() = 0;//pure virtual function 
	protected:
		string name; //varible 
		string label;//varible
};
#endif






