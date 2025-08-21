/*
Operator Overloading:
It is useful in conceptual concept of C++ which is basically used to set some extra work on operators apart from predefined work.
Every operator has some predefined work for example plus(+) operator has default work to add 2 numeric data if we use plus(+) operator on 2 string or 2 class object then it will produce an error.
The main purpose of operator overloading is to perform the operation on objects. For this purpose we need to set the extra work on operator within program. This process is called as operator overloading. 
We can overload only existing operators in C++.

The purpose of operator overloading doesn't mean to change the default work of an operator. It's simply means to perform some extra task through an operator on objects apart from its predefined work.

To implement the operator overloading we need to create an operator function within a class as follow:
     
     ReturnType operator OperatorSymbol ([argument]){
           -----------------
           -----------------
     } 

The above operator function must be created within a class either as a member function or as a friend function.
The operator funds in generally contains object of the same class as a formal argument.
The operator which is to be loaded maybe either unary or binary.

Rules for taking objects as formal argument in operator function:
1. If a operator function is a member function and operator is unary then no any argument will be taken as a formal argument.
2. If the operator function is a member function and operator is a binary then one object will be taken as a formal argument.
3. If operator function is a friend function and the operator is unary than one object of class under which function is declared will be taken as a formal argument.
4. If the operator function is a friend function and the operator is a binary then two objects of class under which function is declared will be taken as a formal argument.

Ex: 
  class A{
    public:
      void operator ++();
      friend void opeartor ++(A &p);
      void operator > (A &p);
      friend void operator > (A &p, A &q);
  };

  The operator function is activated automatically when the overloaded operator is used with objects.

  Following functions are can't be overloaded:
  *  ::        -->  Scope Resolution Operator
  *  ?:        -->  Conditional Operator
  *  sizeof()  -->  Size of Operator
  *  dot (.)   -->  Member Access Operator 
  
  Following operators can be overloaded through member function only: 
  *  ()    -->  Parenthesis/function call operator
  *  []    -->  Subscripting operator
  *  =     -->  Assignment operator
  *  ->    -->  Member access operator

*/


// Unary Operator Overloading 
// WAP to Overload ++ operator to increase the value by 5 using member function and overload - operator to change the sign of number using friend function.

#include <iostream>
using namespace std;
class OperatorOverloading{
    private:
      int x, y;
    public:
      void entry();
      void operator ++ ();    //By member function
      friend void operator - (OperatorOverloading &obj);  // By friend function
      void show();
};
void OperatorOverloading::entry(){
    cout<<"Enter x: ";
    cin>>x;
    cout<<"Enter y: ";
    cin>>y;
} 
void OperatorOverloading::operator++(){
    x = x + 5;
    y = y + 5;
}
void OperatorOverloading::show(){
    cout<<"x: "<<x<<endl;
    cout<<"y: "<<y<<endl;
}
void operator - (OperatorOverloading &obj){
    obj.x = -obj.x; 
    obj.y = -obj.y; 
}
int main(){
    OperatorOverloading obj;
    obj.entry();
    obj.show();

    ++obj;
    obj.show();

    -obj;
    obj.show();
    return 0;
}