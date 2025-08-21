/*
Friend Class: 
 * When any class is declared by using friend keyword within another class then the class  that is declared is known as friend class of that particular class.
 * All the member function of any friend class is treated as friend fuction of that class in which friend class is declared
 * All the member function of any friend class can access all the members either in private, protected or public mode through object of that class in which friend class is declared. But the reverse is not true.
*/

#include<iostream>
using namespace std;

class A{
    private:
       int a;
    protected: 
       int b;
    public:
       int c;
       void f1(){
           cout<<"\nFunction of class A:";
           a = 10;
           b = 20;
           c = 30;
           cout<<"\na = "<<a;
           cout<<"\nb = "<<b;
           cout<<"\nc = "<<c;
       }

    friend class B;  // Declaring Friend Class
};

class B{
    A obj;   // Creating object for accessing all member of class A
    private:
       int x;
    protected:
       int y;
    public:
       void f2(){
          cout<<"\nFunction of class B(Friend class):";
          obj.a = 40; // Accessing pvt member of class A in friend class B
          obj.b = 50; // Accessing protected member of class A in friend class B
          obj.c = 60; // Accessing public member of class A in friend class B
          cout<<"\na = "<<obj.a;
          cout<<"\nb = "<<obj.b;
          cout<<"\nc = "<<obj.c;
          obj.f1();
       }
};

int main(){
    A objA;
    objA.f1();

    B ObjB;
    ObjB.f2();
    
    return 0;
}