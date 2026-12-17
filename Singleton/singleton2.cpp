#include <iostream>
#include <cstring>
#include <cstdlib>
#include <cstdio>

using namespace std;

class Number{
  public:
    // 2. Define a public static accessor func
    static Number *instance(); 

    //replaces the object
    static void setType(string t){
      type = t;//remember the new type
      delete inst;//desotry the current object
      inst = 0;//so the next instance() call makes a new one
    }



    virtual void setValue(int in){
      value = in;
    }


    virtual int getValue(){
      return value;
    }


  protected:
  //outside code still can't use it
  //but child classes can 
  //Octal needs that 
  //because creating an Octal runs Number's constructors first
    int value;
    // 4. Define all ctors to be protected
    //constructor
    Number(){
        cout << ":ctor: ";
    } 
  // 1. Define a private static attribute
  private:
    static string type;
    static Number *inst; 
};






string Number::type = "decimal";
Number *Number::inst = 0;






class Octal: public Number{
  // 6. Inheritance can be supported
  public:
    /*
    Octal's constructor is protected
    so Number can't normally call new
    Octal()
    friend gives Number permission 
    */
    friend class Number;



    void setValue(int in){
      char buf[10];
      sprintf(buf, "%o", in);
      sscanf(buf, "%d", &value);
    }


  protected:
    Octal(){}
};







//chooses the type
Number *Number::instance(){
  if (!inst)
    // 3. Do "lazy initialization" in the accessor function
    if (type == "octal")
      inst = new Octal();
    else
      inst = new Number();
  return inst;
}







int main(){
  // Number  myInstance; - error: cannot access protected constructor
  // 5. Clients may only use the accessor function to manipulate the Singleton
  Number::instance()->setValue(42);
  cout << "value is " << Number::instance()->getValue() << endl;
  Number::setType("octal");
  Number::instance()->setValue(64);
  cout << "value is " << Number::instance()->getValue() << endl;
}
      




//if not insta then inst equals new instans    retunr inst 