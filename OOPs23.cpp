/*
Static Data Member and Static Member Function:

STATIC DATA MEMBER: 
 * When static keyboard is used with variable declaration within class then it is called as static data member.
 Ex:
 class A{
    private: 
      static int x;     // Static Data Member
      static float y;   // Static Data Member
      int m;            // Non-Static Data Member
 };

 * Static data member need to be defined outside the class
   Ex:
   int  A::x=10;
   int  A::y=20;
 
 * Static member follows the following properties:
     It is allocated globally in the memory outside object area and this area is shared by all the object of the class. It means static variable are same for all object.

     Static variables are automatically initialised with zero.

     Static variables are alived during whole program execution. So it preserved the previous data.
*/ 

#include <iostream>
using namespace std;
class A{
    public:
      static int x;
      static float y;
      char z;
      void show(){
        // x = 20; // Error: can't define static member inside class
        // y = 30; // Error: can't define static member inside class
        z = 'A';
        cout<<"x: "<<x<<endl;
        cout<<"y: "<<y<<endl;
        cout<<"z: "<<z<<endl;
      }
};
int A::x = 20;    // Defination of static data member outside the class.
float A::y = 30;  // Defination of static data member outside the class.
int main(){
    A a, a1;
    a.show();
    
    a1.x = 40;
    a1.y = 60;
    a1.show();
    return 0;
}