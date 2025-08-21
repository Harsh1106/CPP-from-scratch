/*
Template:
`````````
Template is a generic data type that can accept and work for any type of value.
The concept of template is used to overcome the complexity of number of functions created in a case of function overloading.

As we know that in the case of overloading if we want to sum 2 integer, 2 float and 2 long, then we need to create a separate function for each combination of data. So it creates the large number of functions. This type of problem can be solved by using the concept of template. It will create such a class or function that will work for every type of data. So we can say that templates is generic datatype.

There are two type of templates:
1. Class Template
2. Function Template

Class Template
``````````````
when,  template <class T>  is prefixed before any class definition then it is called as class template. Here T is a template datatype.
Ex:

template <class T>
class sum{
    T x;
    public: 
      void add(T m, T n){
        ------------
      }
}; 

In case of class template follow the following syntax to create an object.
Syntax: className <DataType> ObjectName
Ex: 
sum <int> obj1;
obj1.add(19, 39);
sum <float> obj2;
obj2.add(19.7, 38.87);

Class template with multiple parameter:
````````````````````````````````````````
Syntax: 
template <class T1, class T2, class T3.........>
Here T1, T2, T3 etc. are the template datatype.
Ex:
template <class T1, class T2>
class sum{
    T x;
    public: 
      void add(T1 m, T2 n){
        ------------
      }
}; 


In case of class template with multiple parameter follow the following syntax to create an object.
Syntax: className <DataType1, DataType2, DataType2.....> ObjectName
Ex: 
sum <int, float> obj1;
obj1.add(19, 39.67);
sum <float, char> obj2;
obj2.add(19.7, 'A');


Function Template: 
``````````````````
The concept of template can be applied on global function also when the statement template <class T> is predefined before any function definitions then the function is called as template function or a function template.
Ex:
single type of parameter: 
`````````````````````````
template <class T>
void add(T m, T n){
   ------------
   ------------
}

Multiple type of parameters: 
````````````````````````````
template <class T1, class T2, class T3>
void add(T1 m, T1 n, T3 o){
   ------------
   ------------
}

*/

#include <iostream>
using namespace std;
template <class T>
class Sub{
    public:
      void diff(T x, T y){
          cout<<"Diffrence of "<<x<<" and "<<y<<" is: "<<x-y<<endl;;
      }
};

template <class T1, class T2, class T3>
class Add{
    public:
      void sum(T1 x, T2 y, T3 z){
          cout<<"Summation of "<<x<<","<<y<<" and "<<z<<" is: "<<x+y+z<<endl;;
      }
};

template <class T>
void swap(T x, T y){
    T z;
    z = x;
    x = y;
    y = z;
    cout<<"After Swapping: "<<endl;
    cout<<"num1: "<<x<<endl;
    cout<<"num2: "<<y<<endl;
}

template <class T1, class T2>
void Multi(T1 x, T2 y){
    cout<<"Product of "<<x<<" and "<<y<<" is: "<<x*y<<endl;;   
}

int main(){
    Sub <int> s1;
    s1.diff(5, 3);
    Sub <float> s2;
    s2.diff(5.6, 3.9);
    int a = 10, b = 30;
    Sub <int> s3;
    s3.diff(b,a);

    Add <int, float, char> a1;
    a1.sum(5, 56.7, 'A');

    swap(1, 2);
    // int n1 = 10, n2 = 30;
    // swap(n1, n2);

    Multi(2, 7.8);

    return 0;
}