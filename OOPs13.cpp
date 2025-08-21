/*
Inheritance:
  * It is the property of Object Oriented Programming Technique which provides the facility to establish relationship b/w multiple classes and through which one class can inherit all the property of another class.

  * A class from which another class is created or inherit its property is called as parent class / superclass / base class.

  * A class which is being created from existing class is called as child class / derived class / sub class.

  * The main advantage of using inheritance is that the child class can use all the properties of its parent class, except private properties as its own members. As well as child class also have some properties. But the parent class can't access the members and properties of child class.

  * Thus the child class object holds the members of its own and its parent class both in the memory at the run time.

  * The another advantage of Inheritance is that it support code reusability. It means the code written once by its parent class can be accessed several times by its child classes.

  * Syntax: <  class ChildClassName : private/protected/public ParentClassName{}; >  
    Here, private/protected/public are derivation type 

  Type of derivation of child class: 
    1. Private Derivation: 
       * When the child class is derived in private mode then it is called as private derivation.
       * SYNTAX: class ChildClassName : private ParentClassName{};
       * In this case, the protected and public members of parent class are copied within child class object area in private mode.

    2. Protected Derivation:
       * When the child class is derived in protected mode then it is called as protected derivation.
       * SYNTAX: class ChildClassName : protected ParentClassName{};
       * In this case, the protected and public members of parent class are copied within child class object area in protected mode.
    
    3. Public Derivation:
       * When the child class is derived in public mode then it is called as public derivation.
       * SYNTAX: class ChildClassName : public ParentClassName{};
       * In this case, the protected members of parent class are copied in the protected mode and public members of parent class are copied in public mode within child class area..
*/

#include <iostream>
using namespace std;

class A{          // Parent class A
    private:
      int Ax;
    protected:
      int Ay;
    public:
      int Az;
      void  f1(){
           Ax = 10;
           Ay = 20;
           Az = 30;
           cout<<"\nParent A:";
           cout<<"\nAx = "<<Ax;
           cout<<"\nAy = "<<Ay;
           cout<<"\nAz = "<<Az;
      }    
};

// private derivation of child class
class B : private A{   // Child Class of A
    private:
      int Bx;
    protected:
      int By;
    public:
      int Bz; 
      void f2(){
          // Ax = 10;   // Error: Child class can't access private member of parent class.
          Ay = 20;      // y is copied from A to B in pvt mode
          Az = 30;      // z is copied from A to B in pvt mode
          Bx = 40;
          By = 50;
          Bz = 60;
          cout<<"\nChild B:";
          cout<<"\nAy = "<<Ay;
          cout<<"\nAz = "<<Az;
          cout<<"\nBx = "<<Bx;
          cout<<"\nBy = "<<By;
          cout<<"\nBz = "<<Bz;
      }
};

// protected derivation of child class
class C : protected A{
    private:
      int Cx;
    protected:
      int Cy;
    public: 
      int Cz; 
      void f3(){
          // Ax = 10;   // Error: Child class can't access private member of parent class.
          Ay = 20;      // y is copied from A to B in protected mode
          Az = 30;      // z is copied from A to B in protected mode
          Cx = 40;
          Cy = 50;
          Cz = 60;
          cout<<"\nChild C:";
          cout<<"\nAy = "<<Ay;
          cout<<"\nAz = "<<Az;
          cout<<"\nCx = "<<Cx;
          cout<<"\nCy = "<<Cy;
          cout<<"\nCz = "<<Cz;
       }
};

// public derivation of child class
class D : public A{
     private:
      int Dx;
    protected:
      int Dy;
    public: 
      int Dz; 
      void f4(){
          // Ax = 10;   // Error: Child class can't access private member of parent class.
          Ay = 20;      // y is copied from A to B in protected mode
          Az = 30;      // z is copied from A to B in protected mode
          Dx = 40;
          Dy = 50;
          Dz = 60;
          cout<<"\nChild D:";
          cout<<"\nAy = "<<Ay;
          cout<<"\nAz = "<<Az;
          cout<<"\nDx = "<<Dx;
          cout<<"\nDy = "<<Dy;
          cout<<"\nDz = "<<Dz;
       }
};

int main(){
  B b1;
  // b1.Ay;      // y is inaccessible since it is copied as private mode in class B.
  // b1.Az;      // z is inaccessible since it is copied as private mode in class B.
  // b1.f1();   // f1() is inaccessible since it is copied as private mode in class B.
  b1.f2();

  C c1;
  // c1.Ay;     // y is inaccessible since it is copied as protected mode in class C.
  // c1.Az;     // z is inaccessible since it is copied as protected mode in class C.
  // c1.f1();  // f1() is inaccessible since it is copied as protected mode in class C.
  c1.f3();

  D d1;
  // d1.Ay;     // y is inaccessible since it is copied as protected mode in class D.    
  d1.Az;        // Here, z is accessible since it is copied as public mode in class D.
  d1.f1();     // Here, f1() is accessible since it is copied as public mode in class D.
  d1.f4();

  A a1;
  a1.f1();
  return 0;
}


