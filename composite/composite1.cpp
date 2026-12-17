#include <iostream>
#include <vector>
using namespace std;




// 2. Create an "interface" (lowest common denominator)
//shared 
class Component{
  public:
    virtual void traverse() = 0;
    //virtual means the real object decides which version of traverse() runs
    //=0 means theres no body here, so each child class must wriete its own 
    //you cant create a plain Component
};







//a leaf is a component
class Leaf: public Component{
    // 1. Scalar class   3. "isa" relationship
    int value;

  public:
  //saves the val 
    Leaf(int val){//constructor 
        value = val;
    }
    //prints val
    void traverse(){//function 
        cout << value << ' ';
    }
};






// a group 
class Composite: public Component{ 
    // 1. Vector class   3. "isa" relationship
    vector < Component * > children; // 4. "container" coupled to the interface
    //key to pattern
    //list holds Component pointers 
    //so each item can be a Leaf or another Composite

  public:
    // 4. "container" class coupled to the interface

    void add(Component *ele){//put something in the group 
        children.push_back(ele);
    }

    void traverse(){
        for (int i = 0; i < children.size(); i++)
        // 5. Use polymorphism to delegate to children
          children[i]->traverse();//tell each child to traverse itself 
    }
};







int main(){
  Composite containers[4];

  for (int i = 0; i < 4; i++)
    for (int j = 0; j < 3; j++)
      containers[i].add(new Leaf(i *3+j));

  for (int i = 1; i < 4; i++)
    containers[0].add(&(containers[i]));

  for (int i = 0; i < 4; i++)
  {
    containers[i].traverse();
    cout << endl;
  }
}




