/*
 Types of Inheritance: 
---------------------------------------------------
 1. Single Inheritance
 2. Multiple Inheritance
 3. Multilevel Inheritance
 4. Hybrid Inheritance
 5. Hierarchical Inheritance
---------------------------------------------------
Single Inheritance: In single inheritance, a class is allowed to inherit from only one class. i.e. one subclass is inherited by one base class only. 

                                  class A
                                     |
                                  class B
*/
#include<iostream>
using namespace std;
class A{
    private: 
      int x;
    protected:
      int y;
    public: 
      int z;
      void f1(){
        cout<<"Parent class A:"<<endl;
        x = 10;
        y = 20;
        z = 30;
        cout<<"x: "<<x<<endl;
        cout<<"y: "<<y<<endl;
        cout<<"z: "<<z<<endl;
      }
};

class B : public A{
    public: 
      void f2(){
        cout<<"Child class B:"<<endl;
        // x = 10;  // not accessible
        y = 20;
        z = 30;
        cout<<"y: "<<y<<endl;
        cout<<"z: "<<z<<endl;
      }
};

int main(){
    B b1;
    b1.f1();
    b1.f2();

    A a1;
    a1.f1();
    // a1.f2(); 
}