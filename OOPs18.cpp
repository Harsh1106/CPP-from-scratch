/*
Hybrid Inheritance: Hybrid Inheritance is implemented by combining more than one type of inheritance. For example: Combining Hierarchical inheritance and Multiple Inheritance or Combining Multiple Inheritance and Multilevel Inheritance. 

                                   class A
                         ______________|______________
                        |                             |
                     class B------------           class C
             __________|__________     |_______________|
            |                     |            |
         class D               class E      class F

                                    OR
        
                class A                     class B
                   |                           |
                   |------------class C        |
                                   |           |
                                   |___________|
                                         |
                                      class D
                                   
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

class B {
    private:
      int Bx;
    protected:
      int By;
    public:
      int Bz;
      void f2(){
        cout<<"Parent class B:"<<endl;
        Bx = 30;
        By = 40;
        Bz = 50;
        cout<<"Bx: "<<Bx<<endl;
        cout<<"By: "<<By<<endl;
        cout<<"Bz: "<<Bz<<endl;
      }
};

class C : public A {
    private:
      int Cx;
    protected:
      int Cy;
    public:
      int Cz;
      void f3(){
        cout<<"Intermediate Parent class C:"<<endl;
        Ay = 10;
        Az = 20;
        Cx = 50;
        Cy = 60;
        Cz = 70;
        cout<<"Ay: "<<Ay<<endl;
        cout<<"Az: "<<Az<<endl;
        cout<<"Cx: "<<Cx<<endl;
        cout<<"Cy: "<<Cy<<endl;
        cout<<"Cz: "<<Cz<<endl;
      }
};

class D : public B, public C {
    private:
      int Dx;
    protected:
      int Dy;
    public:
      int Dz;
      void f4(){
        cout<<"Child class of A, B and C:"<<endl;
        Ay = 10;
        Az = 20;
        By = 30;
        Bz = 40;
        Cy = 50;
        Cz = 60;
        Dx = 70;
        Dy = 80;
        Dz = 90;
        cout<<"Ay: "<<Ay<<endl;
        cout<<"Az: "<<Az<<endl;
        cout<<"By: "<<By<<endl;
        cout<<"Bz: "<<Bz<<endl;
        cout<<"Cy: "<<Cy<<endl;
        cout<<"Cz: "<<Cz<<endl;
        cout<<"Dx: "<<Dx<<endl;
        cout<<"Dy: "<<Dy<<endl;
        cout<<"Dz: "<<Dz<<endl;
      }
};

int main(){
   D d1;
   d1.f1();
   d1.f2();
   d1.f3();
   d1.f4();
}