/* 
There are 3 Mode / Scope Specifier / Access Modifier:
1. Private:
   * Default Mode
   * private members can't be access outside the class
   * Operation on private members can only be performed within class and only member method can use private member.
   * Private mode implements the "Abstraction" feature of OOPs.

2. Public:
   * public members can be accessed outside the class through an object.

3. Protected:
   * It is same as the private mode but both are different in case of inheritance.

*/

#include <iostream>
using namespace std;

class A{
    int x=0;
    private:
       int y=0;
    protected:
       int z=0;
    public:
       int a=0;
       void enterFun(){
           cout<<"Enter value of x: ";
           cin>>x;
           cout<<"Enter value of y: ";
           cin>>y;
           cout<<"Enter value of z: ";
           cin>>z;
           cout<<"Enter value of a: ";
           cin>>a;
       }
       void showFun(){
           cout<<"x = "<<x<<endl;
           cout<<"y = "<<y<<endl;
           cout<<"z = "<<z<<endl;
           cout<<"a = "<<a<<endl;
       }
};

int main(){
    A a1;
    a1.enterFun();
    a1.showFun();

   //  a1.x = 5;   // Error: Can't alter private member
   //  a1.y = 5;   // Error: Can't alter private member
   //  a1.z = 5;   // Error: Can't alter protected member
    a1.a = 5;
    a1.showFun();
    return 0;
}