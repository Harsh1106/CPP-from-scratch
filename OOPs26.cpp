/*
Polymorphism:
    It is a most useful and important property of object oriented technique through which we can use one entity in different form.Actually polymorphism consist of two words e.i. Polly and morphism where Poly means more than one and morphism means form/structure. Thus, the feature of using one entity in more than one form is called as polymorphism.

    There are two types of Polymorphism:
    1. Compile Time Polymorphism  |
                 OR               |
       Static Linking/Binding     |--> Function Overloading and Operator Overloading
                 OR               |
       Early Linking/Binding      |
    
    2. Run Time Polymorphism      |
                 OR               |
       Dynamic Linking/Binding    |--> Virtual Function 
                 OR               |
       Late Linking/Binding       |

    Compile Time Polymorphism: 
       In case of polymorphism when the fans call statement are linked with their corresponding function at compile time then it is called as compile time polymorphism.
       
       It means in this case the compiler take this decision at compile time that which function call statement will activate what function. Ex: Function Overloading and Opeartor Overloading.
       
       Compile time polymorphism is also called static linking/binding because the linking become fixed at the compile time and it cannot be changed at runtime.
       
       It is also called early linking/binding because linking is established before execution of program.
    

    Run Time Polymorphism:
       In case of polymorphism when the function call statement are linked with their corresponding function at runtime then it is called as a runtime polymorphism. Ex: Virtual Function

       in this case the compiler takes this decision at runtime that which function call statement will activate what function.
       
       Since the linking is established randomly at runtime therefore it is also called dynamic linking or binding.
       
       Since the linking established after execution of the program therefore it is also called as late linking or binding
*/

// Example of function Overloading:
#include <iostream>
using namespace std;
class Add{
    public:
      void sum(int x, int y){
        cout<<"Sum of two int: "<<x+y<<endl;
      }
      void sum(double x, double y){
        cout<<"Sum of two double: "<<x+y<<endl;
      }
      void sum(int x, double y){
        cout<<"Sum of int and double: "<<x+y<<endl;
      }
      void sum(double x, int y){
        cout<<"Sum of double and int: "<<x+y<<endl;
      }
};
int main(){
    Add a1;
    a1.sum(2, 4);
    a1.sum(2.5, 4.6);
    a1.sum(2, 4.2);
    a1.sum(2.4, 4);
}
