/*
   2. Parametrized Constructor
      * A constructor having some formal argument of standard data type is called as parametrized Constructor.
*/

// WAP to add two integers and three integers through parametrized constructor.
#include<iostream>
using namespace std;

class Addition{
    public:
       Addition(int a, int b);
       Addition(int a, int b, int c);
}; 
Addition::Addition(int a, int b){
    cout<<"\nSum = "<<a+b;
}
Addition::Addition(int a, int b, int c){
    cout<<"\nSum = "<<a+b+c;
}
int main(){
    Addition add1(1,2);
    Addition add2(1,2,5);
    return 0;
}