/*
Operator that cannot be overloaded are:
    Scope Operator(::), Size operator(sizeof()), Conditional Operator(?), member selector(.)
*/
// These are the two ways to do operator overloading:
// void operator +(argument)
// void className :: operator +(argument)

// calling of operator overloaded function:
// ObjectName operatorSymbol    or    OperatorSymbol objectName
// operator(x)<---- for unary operator for friend function
// for binary operator:
// objectname.operator operatorS(objectName) or obj1 + obj2;
// Operator(x,x)
#include<iostream>
using namespace std;
// Unary operator overloading
// class Unary{
//     public:
//         int x = 9;
//         void operator ++(){
//             ++x;
//         }
//         void display(){
//             cout<<"Value of x is: "<<x;
//         }
// };
// int main(){
//     Unary obj;
//     // ++obj;
//     obj.operator++();
//     obj.display();
//     return 0;
// }
// Overload the unary ++ operator for a class representing a complex number. The operator should increment the real and imaginary parts of the complex number by 1.
// class Complex{
//     private:
//         int real, img;
//     public:
//         Complex(int real, int img) : real(real), img(img){}
//         void operator ++(){
//             ++real;
//             ++img;
//         }
//         void display(){
//             cout<<real<<" + "<<img<<"i";
//         }
// };
// int main(){
//     int real, img;
//     cout<<"Enter two numbers: ";
//     cin>>real>>img;
//     Complex obj(real,img);
//     ++obj;
//     // obj.operator++();
//     obj.display();
//     return 0;
// }
//  Overload the unary -- operator for a class representing a counter. The operator should decrement the counter by 1.
// class Dec{
//     private:
//         int a;
//     public:
//         void set(){
//             cout<<"Enter the data: ";
//             cin>>a;
//         }
//         void operator --(){
//             a--;
//         }
//         void display(){
//             cout<<"The value of a after decrement is: "<<a;
//         }
// };
// int main(){
//     Dec obj;
//     obj.set();
//     obj.operator--();
//     obj.display();
//     return 0;
// }
//  Overload the unary -- operator for a class representing a matrix. The operator should negate all the elements of the matrix.
// class Matrix{
//     public:
//         int a[5][5];
//         void set(){
//             for(int i = 0 ; i < 5 ; i++){
//                 for(int j = 0 ; j < 5 ; j++)
//                 cin>>a[i][j];
//             }
//         }
//         void displayMatrix(){
//             for(int i = 0 ; i < 5 ; i++){
//                 for(int j = 0 ; j < 5 ; j++){
//                     cout<<a[i][j]<<" ";
//                 }
//                 cout<<endl;
//             }
//             cout<<endl;
//         }
//         void operator ++(){
//             for(int i = 0 ; i < 5 ; i++){
//                 for(int j = 0 ; j < 5 ; j++){
//                     a[i][j]++;
//                 }
//             }
//         }
//         void operator --(){
//             for(int i = 0 ; i < 5 ; i++){
//                 for(int j = 0 ; j < 5 ; j++){
//                     a[i][j]--;
//                 }
//             }
//         }
//         void display(){
//             cout<<"Matrix after increment: "<<endl;
//             for(int i = 0 ; i < 5 ; i++){
//                 for(int j = 0 ; j < 5 ; j++){
//                     cout<<a[i][j]<<" ";
//                 }
//                 cout<<endl;
//             }
//         }
// };
// int main(){
//     Matrix obj;
//     obj.set();
//     obj.displayMatrix();
//     ++obj;
//     obj.display();
//     --obj;
//     obj.display();
//     return 0;
// }
// Write a program  which will covert positive value to negative
// class Conversion{
//         int a,b;
//     public:
//         void getData(int a, int b){
//             this->a = a;
//             this->b = b;
//         }
//         void display(){
//             cout<<a<<" ";
//             cout<<b<<endl;
//         }
//         void operator -();
// };
// void Conversion :: operator-(){
//     a = -a;
//     b = -b;
// };
// int main(){
//     int a,b;
//     cin>>a>>b;
//     Conversion obj;
//     // obj.getData(a,b);
//     obj.display();
//     -obj;
//     obj.display();
//     return 0;
// }


// Binary Operator
// class A{
//     public:
//         int x;
//         A(int i){
//             x = i;
//         }
//         void operator +(A a){
//             int m = x + a.x;
//             cout<<"Addition of two objects: "<<m<<endl;
//         }
// };
// int main(){
//     A obj(4);
//     A obj1(3);
//     // obj + obj1;
//     obj.operator+ (obj1);
//     return 0;    
// }
// Overload the binary + operator for a class representing a point in two-dimensional space. The operator should add two points together and return the result.
// class sum{
//     private:
//         float a;
//     public:
//         float m;
//         sum(float a) : a(a){}
//         void operator+ (sum& obj){
//             m = a + obj.a;
//         }
//         void display(){
//             cout<<"Sum is: "<<m;
//         }
// };
// int main(){
//     float a,b;
//     cin>>a>>b;
//     sum obj(a);
//     sum obj2(b);
//     obj + obj2;
//     obj.display();
//     return 0;
// }
// class rectangle{
//     private:
//        int len, b;
//     public:
//         int area;
//         void set(int l,int b){
//             len = l;
//             this->b = b;
//         }
//         rectangle operator-(rectangle& obj){
//             rectangle res;
//             res.len = this->len - obj.len;
//             res.b = this->b - obj.b;
//             return res;
//         }
//         void display(){
//             cout<<"Length: "<<len<<endl;
//             cout<<"Width: "<<b<<endl;
//         }
// };
// int main(){
//     rectangle obj, obj2;
//     int a,b,c,d;
//     cin>>a>>b>>c>>d;
//     obj.set(a,b);
//     obj2.set(c,d);
//     rectangle rec = obj - obj2;
//     cout<<"Rectangle 1: "<<endl;
//     obj.display();
//     cout<<"Rectangle 2: "<<endl;
//     obj2.display();
//     cout<<"Rectangle 3: "<<endl;
//     rec.display();
//     return 0;
// }
// Overload the binary * operator for a class representing a polynomial. The operator should multiply two polynomials together and return the result.
// class poly{
//     private:
//         int a;
//     public:
//         poly(){}
//         poly(int a) : a(a){}
//         poly operator * (const poly& obj){
//             return poly(a*obj.a);
//         }
//         int print(){
//            return a;
//         }
// };
// int main(){
//     int a,b;
//     cin>>a>>b;
//     poly obj(a);
//     poly obj1(b);
//     poly obj2 = obj * obj1;
//     cout<<"Result: "<<obj2.print();
//     return 0;
// }

// Write a constructor for a class that represents a student. The constructor should take the student's name, age, and grade level as parameters.
// class Student{
//     private:
//         string name;
//         int age;
//         char grade;
//     public:
//         Student(int age, string name, char grade) : name(name), age(age), grade(grade){}
//         void get(){
//             cout<<"Age: "<<age<<endl;
//             cout<<"Name: "<<name<<endl;
//             cout<<"Grade: "<<grade<<endl;
//         }
//         ~Student(){
//             cout<<"Destructor has called."<<endl;
//         }
// };
// int main(){
//     int age;
//     char grade;
//     string name;
//     cin>>age>>grade>>name;
//     Student obj(age, name, grade);
//     obj.get();
// }

// Write a constructor for a class that represents a bank account. The constructor should take the account holder's name and initial balance as parameters and Write a copy constructor.
// class Bank{
//     private:
//         string name;
//         int bal;
//     public:
//         Bank(int bal, string name) : name(name),bal(bal){}
//         Bank(Bank& obj){
//             name = obj.name;
//             bal = obj.bal;
//         }
//         void get(){
//             cout<<"Name: "<<name<<endl;
//             cout<<"Balance: "<<bal<<endl;
//         }
//         ~Bank(){
//             cout<<"Destructor called.";
//         }
// };
// int main(){
//     int bal;
//     string name;
//     cin>>bal>>name;
//     Bank obj(bal,name);
//     // Bank obj1 = obj;
//     Bank obj1(obj);
//     obj.get();
//     obj1.get();
//     return 0;
// }

//  Design and implement a class hierarchy for vehicles. The base class should be Vehicle and the subclasses should be Car, Truck, and Motorcycle. Each subclass should have its own properties and methods, such as make, model, year, fuel_type, start(), stop(), and drive().
// class Vehicles{
//     protected:
//         int year;
//         string fuel_type, make, model;
//     public:
//         Vehicles(string make, string model, int year, string fuel_type):make(make), model(model), year(year),fuel_type(fuel_type){}
//         virtual void start() = 0;
//         virtual void stop() = 0;
//         virtual void drive() = 0;
// };
// class Car : public Vehicles{
//     private:
//         int num;
//     public:
//         Car(string make, string model, int year, string fuel_type): Vehicles(make, model, year,fuel_type){}
//         void start() override{
//             cout<<"The car is starting"<<endl;
//         }
//         void stop(){
//             cout<<"The car is stopping"<<endl;
//         }
//         void drive(){
//             cout<<"The car is driving"<<endl;
//         }
// };
// class Bike:public Vehicles{
//     public:
//         Bike(string make, string model, int year, string fuel_type): Vehicles(make, model, year,fuel_type){}
//         void start(){
//             cout<<"Bike is starting"<<endl;
//         }
//         void stop(){
//             cout<<"Bike is stop"<<endl;
//         }
//         void drive(){
//             cout<<"Bike is driving"<<endl;
//         }
// };
// int main(){
//     Car car("BMW", "X", 2023, "petrol");
//     car.start();
//     car.drive();
//     car.stop();

//     Bike bike("Ducati", "F-150", 2023, "petrol");
//     bike.start();
//     bike.drive();
//     bike.stop();

//     return 0;
// }



