#ifndef SWISSCHEESE_H
#define SWISSCHEESE_H
#include "Cheese.h"

using namespace std;
//concrete class 
class SwissCheese: public Cheese{//calls on the abstract class to implement 
	public:
		SwissCheese(){//constructor 
			cout << "Create SwissCheese." << endl;
			name = "SwissCheese";
		}
		virtual void taste();//declaration of the function taste...
};

void SwissCheese::taste(){//implementing pure virtual function taste
	cout << "It tastes like a " + label + " Swiss Cheese." << endl;
}
#endif


