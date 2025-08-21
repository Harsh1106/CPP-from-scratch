// WAP to input/create a class named Employee. Input one employee name, code, post and salary and print them.

#include<iostream>
#include<string.h>
using namespace std;
class Employee{
    char e_name[20], e_code[10], post[20];
    float sal;
    public:
       void entry(){
           cout<<"Enter Employee Name: ";
           cin>>e_name;
           cout<<"Enter Employee Post: ";
           cin>>post;
           cout<<"Enter Employee Code: ";
           cin>>e_code;
           cout<<"Enter Employee Salary: ";
           cin>>sal;
       } 
       void display(){
           cout<<"\nName: "<<e_name<<"\nPost: "<<post<<"\nCode: "<<e_code<<"\nSalary: "<<sal<<endl;
       }
};

// WAP to create a class named circle and calculate the area and perimeter of circle

class Circle{
    int rad, PI = 3.14;
    public:
       void radius(){
           cout<<"Enter Radius: ";
           cin>>rad;
       }
       void peri(){
           cout<<"\nPerimeter: "<<2*PI*rad;
       }
       void area(){
           cout<<"\nArea: "<<PI*rad*rad;
       }
       
};


// WAP to create a class and compare two strings for greater.

class GtrString{
    char str1[20], str2[20], x=0, y=0;
    public:
       void enter_str(){
           cout<<"Enter 1st string: ";
           cin>>(str1);
           cout<<"Enter 2nd string: ";
           cin>>(str2);
       }
       void gtr_str(){
           if(strlen(str1)>strlen(str2)){
               cout<<str1<<" is greatest.";
           }
           else{
               cout<<str2<<" is greatest.";
           }
       }
};
int main(){
    // Employee e1;
    // e1.entry();
    // e1.display();

    // Circle c;
    // c.radius();
    // c.peri();
    // c.area();

    GtrString gs;
    gs.enter_str();
    gs.gtr_str();
    return 0;
}

