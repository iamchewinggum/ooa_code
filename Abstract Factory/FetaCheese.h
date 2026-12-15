#ifndef FETACHEESE_H
#define FETACHEESE_H
#include "Cheese.h"

using namespace std;

//concrete class
class FetaCheese: public Cheese //inherts from cheese 
{
	public:
		FetaCheese()//constructor 
		{
			cout << "Create FetaCheese." << endl;
			name = "FetaCheese";
		}
		virtual void taste();//declarethe function 
};

void FetaCheese::taste()//implements the fucntion 
{
	cout << "It tastes like a " + label + " Feta Cheese." << endl;
}
#endif



