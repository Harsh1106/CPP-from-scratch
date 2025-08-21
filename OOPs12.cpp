/*
Destructor: 
  * It is also a member function of class name and prefixed by ~ (tiled sign).

  * Destructor's Properties: 
    - It must be created in public mode.
    - Destructor cannot return any value so it doesn't have any return type. Even void is not used.
    - Destructor cannot receive any value so, it doesn't have any formal argument.
    -  Like constructor, destructor also activates automatically through an object but the difference is that constructor activates at the first at run time when the object is being created in the memory whereas destructor activates at the last when the object is being destroyed from memory.
    - The main purpose of creating destructor is to destroy the unwanted memory space during dynamic memory management. 
*/

#include<iostream>
using namespace std;
class A{
    int x;
    public:
       A(){
         cout<<"\nConstructor 1 Activates";
       }
       ~A(){
         cout<<"\nDestructor Activates";
       }
       A(int n){
         cout<<"\nConstructor 2 Activates";
         x = n;
         cout<<"\n"<<x;
       }
};
int main(){
    A obj1;
    A obj2(2);
    return 0;
}