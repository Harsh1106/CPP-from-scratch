/*
Multiple Inheritance: Multiple Inheritance is a feature of C++ where a class can inherit from more than one class. i.e one subclass is inherited from more than one base class.

Syntax: class ChildClassName : public/private/protected ParentClassName1 , public/private/protected ParentClassName2 , .............

                     class A                 class B           class C................
                        |_______________________|_________________|
                                                |
                                             class D
*/
#include <iostream>
using namespace std;
class A{
    private:
      int Ax;
    protected:
      int Ay;
    public:
      int Az;
      void f1(){
        cout<<"Parent class A:"<<endl;
        Ax = 10;
        Ay = 20;
        Az = 30;
        cout<<"Ax: "<<Ax<<endl;
        cout<<"Ay: "<<Ay<<endl;
        cout<<"Az: "<<Az<<endl;
      }
};

class B{
    private:
      int Bx;
    protected:
      int By;
    public:
      int Bz;
      void f2(){
        cout<<"Parent class B:"<<endl;
        Bx = 10;
        By = 20;
        Bz = 30;
        cout<<"Bx: "<<Bx<<endl;
        cout<<"By: "<<By<<endl;
        cout<<"Bz: "<<Bz<<endl;
      }
};

class C : public A, public B{
    public:
      void f3(){
        cout<<"Child Class C:"<<endl;
        Ay = 10;
        Az = 20;
        By = 30;
        Bz = 40;
        cout<<"Ay: "<<Ay<<endl;
        cout<<"Az: "<<Az<<endl;
        cout<<"By: "<<By<<endl;
        cout<<"By: "<<By<<endl;
      }
};

int main(){
    cout<<"From object of Class C"<<endl;
    C c1;
    c1.f1();
    c1.f2();
    c1.f3();

    cout<<"From object of Class B"<<endl;
    B b1;
    // b1.f1();
    b1.f2();
    // b1.f3();

    cout<<"From object of Class A"<<endl;
    A a1;
    a1.f1();
    // a1.f2();
    // a1.f3();
}