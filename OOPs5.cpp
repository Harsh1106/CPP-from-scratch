/*
Friend Function: 
  * Friend Keyword is used with the function prototype to declare the friend function within class.
  * Friend functions are always declared within class.
  * Friend function can be declared in any mode inside the class
  * Friend function must be defined outside the class just same as the global function.
  * Friend function is called just same as the global function whenever needed.
  * Although the friend function is declared inside the class but is not a member of the class. It is just a friend of that class.
  * The main advantage of using friend function is that although it is not a member of a class but it can access the private, protected and public members of class through object.
*/

#include <iostream>
using namespace std;
class FriendFunction{
    private:
       int x;
       friend void pvtff();
    protected:
       int y;
       friend void proff();
    public:
       int z;
       void memberFun();          // Member Function
       friend void friendFun();   // Friend Function
};
void FriendFunction::memberFun(){    // Defining member method outside the class.
    x = 10;
    y = 20;
    z = 30;
    cout<<"\nMember Function: ";
    cout<<"\nx = "<<x;
    cout<<"\ny = "<<y;
    cout<<"\nz = "<<z;
}
void friendFun(){      // Defining Friend Function just same as global function
    // x = 10;   // ERROR: identifier "x" is undefined => can't access Data Member directly in Friend function
    // y = 10;   // ERROR: identifier "y" is undefined => can't access Data Member directly in Friend function
    // z = 10;   // ERROR: identifier "z" is undefined => can't access Data Member directly in Friend function

    FriendFunction ff;
    ff.x=40;     // Accessing private member of class in friend function through object
    ff.y=50;     // Accessing protected member of class in friend function through object
    ff.z=60;     // Accessing public member of class in friend function through object
    cout<<"\nFriend Function declared in public mode: ";
    cout<<"\nx = "<<ff.x;
    cout<<"\ny = "<<ff.y;
    cout<<"\nz = "<<ff.z;
}
void pvtff(){
    FriendFunction ff;
    ff.x=140;     // Accessing private member of class in friend function through object
    ff.y=150;     // Accessing protected member of class in friend function through object
    ff.z=160;     // Accessing public member of class in friend function through object
    cout<<"\nFriend Function declared in private mode: ";
    cout<<"\nx = "<<ff.x;
    cout<<"\ny = "<<ff.y;
    cout<<"\nz = "<<ff.z;
}
void proff(){
    FriendFunction ff;
    ff.x=240;     // Accessing private member of class in friend function through object
    ff.y=250;     // Accessing protected member of class in friend function through object
    ff.z=260;     // Accessing public member of class in friend function through object
    cout<<"\nFriend Function declared in protected mode: ";
    cout<<"\nx = "<<ff.x;
    cout<<"\ny = "<<ff.y;
    cout<<"\nz = "<<ff.z;
}
void globalFun(){
    // y = 10;   // ERROR: identifier "y" is undefined => can't access Data Member through global function directly
    // z = 10;   // ERROR: identifier "z" is undefined => can't access Data Member through global function directly
    // x = 10;   // ERROR: identifier "x" is undefined => can't access Data Member through global function directly

    // FriendFunction ff;
    // ff.x=40;  // Error => can't access data member of any class in global function even through object.
    // ff.y=50;  // Error => can't access data member of any class in global function even through object.
    // ff.z=60;  // Error => can't access data member of any class in global function even through object.
    cout<<"\nGlobal Function: ";
}

int main(){
    FriendFunction ff;
    ff.memberFun();   // Calling member function through object

    friendFun();      // Calling friend function
    pvtff();      // Calling friend function
    proff();      // Calling friend function

    globalFun();      // calling global function

    return 0;
}