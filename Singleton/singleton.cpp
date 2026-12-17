#include <iostream>

using namespace std;

class GlobalClass{
    
    int m_value;//private

    //declares it 
    //private
    static GlobalClass *s_instance;//****


    GlobalClass(int v = 0){//private constructor 
        m_value = v;
    }



    public:
    int get_value(){
        return m_value;
    }


    void set_value(int v){
        m_value = v;
    }

    //static function to get it 
    static GlobalClass *instance(){//****    
        if (!s_instance)//none yet...
          s_instance = new GlobalClass;//create it, first time only
        return s_instance;//always return the same one 
    }
};







// Allocating and initializing GlobalClass's
// static data member.  The pointer is being
// allocated - not the object inself.
GlobalClass *GlobalClass::s_instance = 0;



void foo(void){
  GlobalClass::instance()->set_value(1);
  cout << "foo: global_ptr is " << GlobalClass::instance()->get_value() << '\n';
}

void bar(void){
  GlobalClass::instance()->set_value(2);
  cout << "bar: global_ptr is " << GlobalClass::instance()->get_value() << '\n';
}





int main(){
  cout << "main: global_ptr is " << GlobalClass::instance()->get_value() << '\n';
  foo();
  bar();
}







