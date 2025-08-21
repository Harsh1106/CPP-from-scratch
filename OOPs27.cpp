/*
Vitual Function:
  When the 'virtual' keyword is used with the function prototype within a class then it is called as virtual function.
  virtual function must be overridden by at least one child class. It means the inheritance is necessary for virtual base class.
  The main purpose of using virtual function is to implement the runtime polymorphism in C++.
  
  To implement the runtime polymorphism through virtual function we need to create objects as pointer type known as object pointer.
  
  The object pointer should be created by the virtual base class because the parent class object pointer can be the address of its own as well as any of its child classes but once at a time.
  
  Since the addresses allocated at runtime so the linking is established at runtime and the compiler will text this decision at runtime that's which calling statement will activate what function.
*/

#include <iostream>
using namespace std;
class Vehicle{
    public:
      virtual void speed(){
          cout<<"Vehicle Speed"<<endl;
      }
};
class Two : public Vehicle{
    public:
      void speed(){
          cout<<"Speed of 2 wheeler: 120km/h"<<endl;
      }
};
class Three : public Vehicle{
    public:
      void speed(){
          cout<<"Speed of 3 wheeler: 80km/h"<<endl;
      }
};
class Four : public Vehicle{
    public:
      void speed(){
          cout<<"Speed of 4 wheeler: 180km/h"<<endl;
      }
};
int main(){
    Vehicle *v, v1;
    Two v2;
    Three v3;
    Four v4;

    v = &v1;
    v->speed();
    v = &v2;
    v->speed();
    v = &v3;
    v->speed();
    v = &v4;
    v->speed();

    cout<<"==========="<<endl;
    v1.speed();
    v2.speed();
    v3.speed();
    v4.speed();

    return 0;
}