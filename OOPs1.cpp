/*
Object Oriented technique introduced the concept of 'class', which is user defined data-type that provides a block in which variable and methods (fuction within class is known as method) can be grouped together. 

In class all declared variables are known as 'Data Member' and methods are known as 'Member Methods'.

Object Oriented technique also provides some advance functionality within the program; "Abstraction or Data Hiding", "Encapsulation", Inheritance", "Polymorphism", "Message Communication", "Dynamic Binding", etc. 

Object is also a variable which is created by the class name. So, object is a class type variable because class is also an user defined data type.
Memory space is always allocated by the object name not by the class name and after that all the members of the class are loaded within the object area.
We can create any number of object of a particular class. All the object of the same class have equal properties but the behaviour may be changed for each object.
We can access the members of a particular class only by the object associated with that class.
There are two ways of creating an object: "At the time of class creation" & "Within any function" 
We can access data members and member fuction of a particular class in following way:   object_name.member_name
*/


#include<iostream>               
using namespace std;
class A{
    int x;                // Private Data Member  (By default)
    public:               // Mode/ Scope Specifier/ Access Modifier
       int y = 0;         // public data member 
       void input(){      // Member Method
            cout<<"Enter number: ";
            cin>>x;
       }
       void show(){       // Member Method
            cout<<x<<endl;
            cout<<y<<endl;
       }
} a1;     // Object creation at the time of class creation
int main(){
    // A a1;    // Object creation within a function
    a1.input();  // Accessing member fuction 
    a1.show();
    a1.y=9;      // Accessing data member
    a1.show();
    a1.x;        // Can't access the private member from outside.
    return 0;
}