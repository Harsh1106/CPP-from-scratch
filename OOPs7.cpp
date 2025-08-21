/*
Function Overloading: 
   * When more than one functions are created within same class having same name but different parameter then it is called as function overloading and all such function are known as overloaded function.
   
   * Conditions for function overloading: 
      - All overloaded function must reside within same class. 
      - All overloaded function must have the same name.
      - All overloaded function must have different formal argument either in number or in type or in sequence. 
          ex: void fun(), void fun(int a), void fun(int a, int b), void fun(char a), void fun(int a, int b, char c), void fun(char a, int b, int c) => all are overloaded function
   
    * There is no any importance of return type in function overloading.
      ex: void fun(int m) & int fun(int n)  are not overloaded function

    * In case of function overloading the overloaded functions are activated a/c to the matching of formal and actual arguments.
*/


#include<iostream>
using namespace std;

// WAP to perform the addition of two integers and three integers by function overloading.
class Add{
    public:
       int sum(int x, int y);         //  ----
                                      //     | ===> Function Overloading
       int sum(int x, int y, int z);  //  ----
};
int Add::sum(int x, int y){
    return x+y;
}
int Add::sum(int x, int y, int z){
    return x+y+z;
}

// WAP to find the area of cube and cuboid through function overloading
class AreaCubeCuboid{
    public: 
       int area(int x);
       int area(int x, int y, int z);
};
int AreaCubeCuboid::area(int x){
    return 6*x*x;
}
int AreaCubeCuboid::area(int l, int b, int h){
    return 2*(l*b+b*h+l*h);
}

int main(){
    
    Add a;
    cout<<"Sum of two number: "<<a.sum(2,3)<<endl;
    cout<<"Sum of three number: "<<a.sum(2,3,4)<<endl;

    AreaCubeCuboid ar;
    cout<<"Area of Cuboid: "<<ar.area(2,4,5)<<endl;
    cout<<"Area of Cube: "<<ar.area(2)<<endl;

    return 0;
}