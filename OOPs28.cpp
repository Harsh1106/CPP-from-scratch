/*
Abtract Class 
Pure Virtual Function  
*/

#include <iostream>
using namespace std;
class Vehicle{  // This is abstract class.
    public:
      virtual void speed() = 0;  // This is pure virtual function.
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
    Vehicle *v;
    Two v2;
    Three v3;
    Four v4;

    v = &v2;
    v->speed();
    v = &v3;
    v->speed();
    v = &v4;
    v->speed();


    cout<<"==========="<<endl;
    v2.speed();
    v3.speed();
    v4.speed();

    return 0;
}