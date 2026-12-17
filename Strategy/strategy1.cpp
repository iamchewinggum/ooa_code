#include <iostream>

using namespace std;
//the parent... base class
class AbstractSort{
  public:
    //public function 
    void sort(int arr[], int n){
        for (int i = 0; i < n-1; i++){
            int v = i;
            for (int j = i+1; j < n; j++)
              if (compare(arr[j], arr[v]))
                v = j;
            swap(&arr[v], &arr[i]);//--------------------------------------------------------------
        }
    }


  private:
    
    virtual bool compare(int, int) = 0;//each child must implement thier own

    void swap(int *a, int *b){//helper-------------------------------------------------------------
        int t = *a;
        *a = *b;
        *b = t;
    }
};
















//child 
class SortUp: public AbstractSort{
    bool compare(int a, int b){//-----------------------------compare
        return (a < b);
    }
};




//child
class SortDown: public AbstractSort{
    bool compare(int a, int b){//--------------------------compare
        return (a > b);
    }
};







//helper ...print array 
void printArray(int array[], int n){
    for (int i = 0; i < n; i++)
        cout << array[i] << ' ';
    cout << '\n';
}




//the one main uses
class SortingAlgorithm{
  public:
  //constructor......starts algo at null...meaning none yet
    SortingAlgorithm() {
        algorithm_ = NULL;//---------------------------------------------------------------------+
    }

    //delete the old strategy...then creates a SortUp or SortDown
    void setOrder(int type) {
        if (algorithm_ != NULL){
            delete algorithm_;
            algorithm_ = NULL;
        }
        //ternary 
        algorithm_ = (type > 0) ? (AbstractSort*)new SortUp() : (AbstractSort*)new SortDown();
        /*
        
        if(type > 0)
        algorithm_ = new SortUp();
        else
        algorithm_ = new SortDown();
        
        */
    }

    //hands the array to the current strategy 
    void sort(int a[], int n) {
        algorithm_->sort(a, n);
    }



  private:
    AbstractSort *algorithm_; //the current strategy---------------------+
};






int main(){
  int array[10] = {3,8,2,9,1,7,4,10,6,5};
  printArray(array, 10);

  SortingAlgorithm obj;
  obj.setOrder(1);//sort up() 
  obj.sort(array, 10);//array and the size
  printArray(array, 10);//prints

  obj.setOrder(-1);//sort down()
  obj.sort(array, 10);//array and the size
  printArray(array, 10);//prints
}
