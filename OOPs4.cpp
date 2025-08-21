/* 
If a member function is defined inside the class that function is automatically created as an 'Inline function'. 
When an inline function is called then a replica of that inline fuction is copied at the place of calling, to reduce the execution time of the program. But making a function an inline function increases the size of the program. It is only preferable for the member function having small lines of code.

So, to reduce the size of the program, the member functions inside the class should be defined outside the class in that case function will act as a general function in which switching b/w calling function to called function is occur.

Syntax:  ReturnType ClassName :: functionName(arguments){ } (here, :: is scope resolution operator)

We can also make a member fuction as an inline explicitly if it is defined outside the class by declaring that function with 'inline' keyword within the class.


*/


// Defining Member function outside the class.
#include<iostream>
using namespace std;
class Calculator{
    public:
       int sum(int a, int b);            // Declaring member method inside the class.
       int diff(int a, int b);           // Declaring member method inside the class.
       int mul(int a, int b);            // Declaring member method inside the class.
       int div(int a, int b);            // Declaring member method inside the class.
};
int Calculator::sum(int a, int b){       // Defining member method outside the class.
    return a+b;
}
int Calculator::diff(int a, int b){      // Defining member method outside the class.
    return a-b;
}
int Calculator::mul(int a, int b){       // Defining member method outside the class.
    return a*b;
}
int Calculator::div(int a, int b){       // Defining member method outside the class.
    return a/b;
}


// Explicitly making an inline member method
class Greeting{
    public:
       inline void name(string name);
};
void Greeting::name(string name){
    cout<<"Hello, "<<name<<endl;
}

int main(){
    int x, y;
    cout<<"Enter two number: ";
    cin>>x>>y;
    Calculator c;
    cout<<"Sum = "<<c.sum(x,y)<<endl;
    cout<<"Diff = "<<c.diff(x,y)<<endl;
    cout<<"Mul = "<<c.mul(x,y)<<endl;
    cout<<"Div = "<<c.div(x,y)<<endl;

    Greeting g;
    g.name("Anuj");
    return 0;
}

