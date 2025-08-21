/*
 Hierarchical Inheritance: In this type of inheritance, more than one subclass is inherited from a single base class. i.e. more than one derived class is created from a single base class.

                                    class A
                         ______________|______________
                        |                             |
                     class B                       class C
             __________|__________          __________|__________
            |                     |        |                     |
         class D               class E  class F               class G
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

class D : public B {
    private:
      int Dx;
    protected:
      int Dy;
    public:
      int Dz;
      void f4(){
        cout<<"Child class of A & B:"<<endl;
        Ay = 10;
        Az = 20;
        By = 50;
        Bz = 60;
        Dx = 70;
        Dy = 80;
        Dz = 90;
        cout<<"Ay: "<<Ay<<endl;
        cout<<"Az: "<<Az<<endl;
        cout<<"By: "<<By<<endl;
        cout<<"Bz: "<<Bz<<endl;
        cout<<"Dx: "<<Dx<<endl;
        cout<<"Dy: "<<Dy<<endl;
        cout<<"Dz: "<<Dz<<endl;
      }
};

class E : public C {
    private:
      int Ex;
    protected:
      int Ey;
    public:
      int Ez;
      void f5(){
        cout<<"Child class of A & C:"<<endl;
        Ay = 10;
        Az = 20;
        Cy = 50;
        Cz = 60;
        Ex = 70;
        Ey = 80;
        Ez = 90;
        cout<<"Ay: "<<Ay<<endl;
        cout<<"Az: "<<Az<<endl;
        cout<<"Cy: "<<Cy<<endl;
        cout<<"cz: "<<Cz<<endl;
        cout<<"Ex: "<<Ex<<endl;
        cout<<"Ey: "<<Ey<<endl;
        cout<<"Ez: "<<Ez<<endl;
      }
};

int main(){
  D d1;
  cout<<"By object of class D: "<<endl;
  d1.f1();
  d1.f2();
  d1.f4();

  E e1;
  cout<<"By object of class E: "<<endl;
  e1.f1();
  e1.f3();
  e1.f5();
}


