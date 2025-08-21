/*
STATIC MEMBER FUNCTION
 * When the static keyword is used with the function prototype between a class then it is called as a static member function.
 
 * Static function follows the following properties:
  
   It is also allocated globally in memory outside the object area and shared by all the object of that class.

   The main advantage of using static function is that it can be called through the class name also so there is no any need to create an object.

*/

#include <iostream>
using namespace std;
class A{
    public:
      static void f1(){
        cout<<"Static Member Function"<<endl;;
      }
      
      void f2(){
        cout<<"Member Function"<<endl;
      }
};

int main(){
    A obj1;
    obj1.f1();  // Calling static member function with object.
    obj1.f2();  // calling non-static member function with object

    A::f1();    // calling static member function without object.
    obj1.A::f2(); // we can't call non-static member function without class.
    return 0;
}