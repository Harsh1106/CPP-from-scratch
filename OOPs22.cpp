/*
Function Overriding: 
 * When the child class re-define the function of its parent class having same prototype then it is called as function overriding.

 * In other word we can also say that when the parent class and child class both contain the same method having a same prototype then this situation is called as function overriding and the method is called as overriding method.

  * Difference between Function Overloading & Function Overriding: 
    The basic difference between overloading and overriding a function is that the overloading always take place within same class having same function name but different parameters.
    Whereas overriding always take place in the case of inheritance among parent and child class having same function prototype. 
    In case of overriding if we create an object of child class then it will call its own overridden function only. So, we need to create class object separately.

  * If we want to call the overriden function of parent class through child class object then follow the following syntax:
     ChildClassObject.ParentClassName::functionName();
  
  * We can also call overriden function of parnet class from child class for that we have to declare overriden function with the following syntax in child class overriden function.
    syntax: ParentClassName::function(); 
*/

#include <iostream>
using namespace std;
class Parent{
    public:
      void fun1(){
        cout<<"Parent Class"<<endl;
      }
};
class Child:public Parent{
    public: 
      void fun1(){
        cout<<"Child Class"<<endl;
      }
};

class Parent1{
    public:
      void fun2(){
        cout<<"Parent Class"<<endl;
      }
};
class Child1:public Parent1{
    public: 
      void fun2(){
        cout<<"Child Class"<<endl;
        Parent1::fun2(); // calling overriden function from child class.
      }
};

int main(){
    Child c;
    c.fun1();  // Overriden function present in child class will be call only.
    cout<<"------------"<<endl;
    Parent p;
    p.fun1(); // Calling overriden function present in parent class from object of parent class.

    cout<<"\n------OR------"<<endl;
    c.fun1();
    c.Parent::fun1();  // Calling overriden function present in parent class from object of child class.

    cout<<"-------------------"<<endl;;
    Child1 c1;
    c1.fun2();

    return 0;
}