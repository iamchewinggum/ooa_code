#include <iostream>

using namespace std;
//interface
class I {
	public:
		virtual void play() = 0;
};






//concrete
class Toy: public I {
  public:
    void play() {//implemenation of play 
        cout << "play ";
    }
};









//decorator
class Scope: public I {
  public:
	Scope(I *p) {
		this->p = p;
	}


    void play() {
        p->play();
        cout << "accurately ";
    };
    
  private:
    I* p;
};




//decorator
//concrete 
class Muffler: public I {
  public:
    Muffler(I *p) {
		this->p = p;
	}



    void play() {
        p->play();
        cout << "quietly ";
    };
  private:
    I* p;
};





int main() {
  I *toy = new Scope(new Muffler(new Toy()));
  toy->play();
  cout << '\n';
}








