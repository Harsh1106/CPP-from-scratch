/*
  3. Copy Constructor:
      * A constructor having object of the same class as formal arguments is called as copy constructor.

      * Copy constructor is also a part of parametrized constructor but the difference is that parametrized constructor always contains parameter of standard data-type whereas copy constructor always contains object of the same class as formal parameter.

      * The main purpose of copy constructor is to copy the value of one object area into another object area.

      * We can communicate the data from one object area to another object area through copy constructor. This feature is called as Message Communication feature of Object Oriented Technique.

      * Copy Constructor is activated when the corresponding object is passed as actual argument at the time of another object creation.
*/


// Implementation of copy constructor.
#include<iostream>
using namespace std;
class Copy{
    int x;
    public: 
       Copy(int n){
           x = n;
       }
       Copy(Copy &p){
           x = p.x;      // 
       }
       void show(){
           cout<<"\nx = "<<x;
       }
};

// WAP to add the values of two objects area and store the result in the third object area through copy constructor.
class CopySum{
    int n;
    public:
       CopySum(int x){
           n = x;
       }
       CopySum(CopySum &p1, CopySum &p2){
           n = p1.n+p2.n;
       }
       void show(){
           cout<<"\nn = "<<n;
       }
};

int main(){
    
    Copy c1(9);
    Copy c2(c1);
    c1.show();
    c2.show();

    cout<<endl;
    CopySum obj1(5), obj2(9);
    CopySum obj3(obj1, obj2);
    obj1.show();
    obj2.show();
    obj3.show();
    return 0;

}