#include <iostream>
#include <vector>
#include <string>

using namespace std;



//does the real work 
class Cook{
  string name;//var
  public:
    Cook(string s){//constructor
        name = s;
    }
    void cookFish(string s){//function
        cout << "This is a fish dish from " << name << endl;
    }
    void cookBurger(string s){//function 
        cout << "This is a burger from " << name << endl;
    }
    void cookSteak(string s){//function 
        cout << "This is a " << s << " Rib-Eye steak from " << name << endl;
    }
};





//interface...made so that sub class can implement 
//execute()
class Command
{
  public:
    virtual void execute(string s) = 0;
};



//stores a receiver and what to do with it

class SimpleCommand: public Command{
    typedef void(Cook::*Action)(string s);
    //this makes Action a type meaning "a pointer to any Cook method that 
    // takes a string and returns void"
    //All three cook methods must match that signature,
    //which is why cookFish takes a string it never uses

    Cook *receiver;
    Action action;

  public:
    SimpleCommand(Cook *rec, Action act){
        receiver = rec;
        action = act;
    }


     /*virtual*/void execute(string s){
        (receiver->*action)(s);
    }
};






//holds a list of commands and runs them all 

class MacroCommand: public Command{
    vector < Command * > list;
  public:

    void add(Command *cmd){
        list.push_back(cmd);
    }


     /*virtual*/void execute(string s){
        for (int i = 0; i < list.size(); i++)
          list[i]->execute(s);
    }
};





//creates and connects the objects

int main()
{
    Cook cook1("Sam");
    Cook cook2("Sara");

    SimpleCommand order1(&cook1, &Cook::cookFish);
    //order1.execute("well");
    SimpleCommand order2(&cook2, &Cook::cookSteak);
    //order2.execute("median well");
    MacroCommand order3;

    order3.add(&order1);
    order3.add(&order2);
    order3.execute("well");
}



