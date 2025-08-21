/*
Multilevel Inheritance: In this type of inheritance, a derived class is created from another derived class.

                                  class A
                                     |
                                  class B
                                     |
                                  class C 
*/

#include <iostream>
using namespace std;
class A {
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

class B : public A {
    private:
      int Bx;
    protected:
      int By;
    public:
      int Bz;
      void f2(){
        cout<<"Intermediate Parent class B:"<<endl;
        Ay = 10;
        Az = 20;
        Bx = 30;
        By = 40;
        Bz = 50;
        cout<<"Ay: "<<Ay<<endl;
        cout<<"Az: "<<Az<<endl;
        cout<<"Bx: "<<Bx<<endl;
        cout<<"By: "<<By<<endl;
        cout<<"Bz: "<<Bz<<endl;
      }
};

class C : public B {
    private:
      int Cx;
    protected:
      int Cy;
    public:
      int Cz;
      void f3(){
        cout<<"Child class C:"<<endl;
        Ay = 10;
        Az = 20;
        By = 30;
        Bz = 40;
        Cx = 50;
        Cy = 60;
        Cz = 70;
        cout<<"Ay: "<<Ay<<endl;
        cout<<"Az: "<<Az<<endl;
        cout<<"By: "<<By<<endl;
        cout<<"Bz: "<<Bz<<endl;
        cout<<"Cx: "<<Cx<<endl;
        cout<<"Cy: "<<Cy<<endl;
        cout<<"Cz: "<<Cz<<endl;
      }
};

int main(){
    cout<<"Using object of class C: "<<endl;
    C c1;
    c1.f1();
    c1.f2();
    c1.f3();
}