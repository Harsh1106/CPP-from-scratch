// Develop a program to demonstrate the use of abstract class and pure virtual function in C++.
// #include<iostream>
// using namespace std;
// class Shape{
//     public:
//         virtual float calculate() = 0;
//         void display(){
//             cout<<"Area is: "<<calculate()<<endl;
//         }
// };
// class Circle : public Shape{
//     private:
//         float radius;
//     public:
//         Circle(float radius) : radius(radius){}
//         float calculate(){
//             return 3.14*radius*radius;
//         }
// };
// class Square : public Shape{
//     private:   
//         float side;
//     public:
//         Square(float side) : side(side){}
//         float calculate(){
//             return side*side;
//         }
// };
// int main(){
//     Circle obj1(2.0f);
//     // obj1.display();
//     Square obj2(2.0f);
//     // obj2.display();
//     Shape* sk = &obj1;
//     Shape* sks = &obj2;

//     sk -> display();
//     sks -> display();
//     return 0;
// }

//Develop a program to demonstrate multilevel Inheritance in three classes "CEO". "Manager" and "Employee". Display the properties of both "CEO" and "Manager" class by using the bottom most child dass 'Employee" ob;ect.
// #include<iostream>
// using namespace std;
// class CEO{
//     public:
//         void display(){
//             cout<<"Salary Nikal Chal"<<endl;
//         }
// };
// class Manager : public CEO{
//     public:
//         void display(){
//             cout<<"Malik de do"<<endl;
//         }
// };
// class Employee : public Manager{
//     public:
//         void display(){
//             cout<<"Hmko maro saalo hmko choro mt"<<endl;
//         }
// };
// int main(){
//     Employee obj;
//     obj.display();
//     CEO *c = &obj;
//     c->display();

//     Manager* m = &obj;
//     m->display();
//     return 0;
// }
//Consider a file witch contains the records of students in separate lines. Each line starts with an integer representing their roll numbers followed by their names and marks. Develop a progrun to access those records where roll no odd. Display properly the output.
// #include<iostream>
// #include<fstream>
// using namespace std;
// int main(){
//     int roll;
//     char name[20];
//     ofstream objEnter;
//     objEnter.open("A Student Information: ");
//     cout<<"Enter roll number and namae: "<<endl;
//     cin>>roll>>name;
//     objEnter<<roll<<" "<<name;
//     objEnter.close();

//     ifstream ifShow;
//     ifShow.open("A Student Information: ");
//     cout<<"Content of files: "<<endl;
//     ifShow>>roll>>name;
//     cout<<roll<<" "<<name;
//     ifShow.close();
//     return 0;
// }

//Develop a program to demonstrate the concept of overloading of constructors by using the concept of class and Objects.
// #include<iostream>
// using namespace std;
// class Abhi{
//     int a;
//     public:
//         Abhi() : a(1){
//             cout<<"Default Constructor Called"<<endl;
//         }
//         Abhi(int a) : a(a){
//             cout<<"Value of a: "<<a<<endl;
//         }
//         // ~Abhi(){
//         //     cout<<"Destructor Called"
//         // }
// };
// int main(){
//     Abhi obj;
//     int a;
//     cin>>a;
//     Abhi obj1(a);
//     return 0;
// }

// Develop a program to swap the values of two vanables a and b by using call by refernce mechanism in C++.
// #include<iostream>
// using namespace std;
// void swap(int* a, int* b){
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }
// int main(){
//     int a = 5;
//     int b = 10;
//     cout<<"Before Swapping: a = "<<a<<" b = "<<b<<endl;
//     swap(&a,&b);
//     cout<<"After swapping: a = "<<a<<" b = "<<b;
//     return 0;
// }

//Consider a class 'Student' which contains the marks of 3 subjects. Develop a program in C++ to find the average marks of these 3 subjects for N students by using the concept of array of objects.
// #include<iostream>
// using namespace std;
// class Student{
//     private:
//         int marks[3];
//     public:
//         void inputMarks(){
//             cout<<"Enter marks of three subject: "<<endl;
//             for(int i = 0 ; i < 3 ; i++){
//                 cout<<"Subject "<<i+1<<" : "<<endl;
//                 cin>>marks[i];
//             }
//         }
//         float calculateAverage(){
//             float avg = 0;
//             for(int i = 0 ; i < 3 ; i++){
//                 avg += marks[i];
//             }
//             return static_cast<float>(avg) / 3.0;
//         }
// };
// int main(){
//     int n = 5;
//     Student obj[n];
//     for(int i = 0 ; i < n ; i++){
//         cout<<"Enter marks for student: "<<i+1<<": "<<endl;
//         obj[i].inputMarks();
//     }
//     for(int i = 0 ; i < n ; i++){
//         cout<<"Average marks for student "<<i+1<<":"<<obj[i].calculateAverage()<<endl;
//     }
//     return 0;
// }

// demonstrate the use of exception handling by using try, catch and finally block inside a class
// #include<iostream>
// #include<stdexcept>
// using namespace std;
// class handling{
//     public:
//         void handle(){
//             try{
//                 int numerator, denominator;
//                 cout<<"Enter numerator:";
//                 cin>>numerator;
//                 cout<<"Enter denominator: ";
//                 cin>>denominator;
//                 if(denominator == 0){
//                     throw runtime_error("Division by zero is not allowed");
//                 }
//                 double res = numerator/denominator;
//                 cout<<"Result of division: "<<res;
//             }catch(exception& e){
//                 cerr<<"Exception reason: "<<e.what()<<endl;
//             }
//         }
// };
// int main(){
//     handling obj;
//     obj.handle();
//     return 0;
// }

// Develop a program to demonstrate the use of operator overloading by overloading unary increment (++) and unary decrement (--) operators inside a class.
// #include<iostream>
// using namespace std;
// class Loading{
//     public:
//         int a = 10;
//         void operator ++(){
//             ++a;
//         }
//         void afterInc(){
//             cout<<"After inc: "<<a<<endl;
//         }
//         void operator --(){
//             --a;
//         }
//         void afterDec(){
//             cout<<"After dec: "<<a<<endl;
//         }
// };
// int main(){
//     Loading obj;
//     ++obj;
//     obj.afterInc();
//     --obj;
//     obj.afterDec();
//     return 0;
// }


// Develop a program to demonstrate the use of fnend function to access the private data members of one ctass into other class.
// #include<iostream>
// using namespace std;
// class box{
//     private:
//         int x = 10;
//         int y = 20;
//     public:
//         friend class lunch;
// };
// class lunch{
//     public:
//         box obj;
//         void display(){
//             cout<<"Value of x is: "<<obj.x<<endl;
//             cout<<"Value of y is: "<<obj.y<<endl;
//         }
// };
// int main(){
//     // box obj;
//     lunch obj;
//     obj.display();
//     return 0;
// }

// create a class to represent books and manage their information. Each book has a title, author. price. and a publication year. Your task is to design a Book class with appropriate constructors and methods to store and retrieve this information.Requirements:
// 1 .Create a Book class with the foliowing private members:
// title : The title of the book,
// author : The author of the book.
// price : The price of the book.
// year : The publication year of the book.
// 2. Implement the following constructors for the Book class:
// A default constructor that initializes the book with empty strings for title and author, a price Of 0.0,
// and a year of O.
// A pararneterized constructor that takes all four book attributes as arguments to initialize the book.
// A copy constructor that creates a new Book object by copying the attributes from another Book
// object
// 3.1mplement getter methods to retrieve the values of the book's title, author. price, and year.
// 4. Create a method printlnfo() that prints the book's title, author, price. and publication year.
// #include<iostream>
// #include<string>
// using namespace std;
// class Book{
//     private:
//         string title, author;
//         float price;
//         int year;
//     public:
//         Book() : title(""), author(""), price(0),year(0){}

//         Book(string title, string author, float price, int year) : title(title), author(author), price(price), year(year){}

//         Book(Book &obj) : title(obj.title), author(obj.author), price(obj.price), year(obj.year){}

//         string getTitle(){
//             return title;
//         }
//         string getAuthor(){
//             return author;
//         }
//         float getPrice(){
//             return price;
//         }
//         float getYear(){
//             return year;
//         }
//         void printInfo(){
//             cout<<"Title: "<<title<<endl;
//             cout<<"Author: "<<author<<endl;
//             cout<<"Price: "<<price<<endl;
//             cout<<"Year: "<<year<<endl;
//         }
// };

// int main(){
//     Book obj;
//     Book obj2("Java", "Harsh", 1250.0f, 2025);
//     Book obj3 = obj2;
//     cout<<"\tDefault Book Information: "<<endl;
//     obj.printInfo();
//     cout<<"\tParameterized Book Information: "<<endl;
//     obj2.printInfo();
//     cout<<"\tCopy of Book Information: "<<endl;
//     obj3.printInfo();
//     return 0;
// }

// Suppose you are developing a Uility for a data analysis application. This utility needs to find the maximum value in an array of data points. However, the data points can be of various data types, such as integers, doubles, or floats. To make the utilty as generic as possible, you decide to use a function template to find the maximum value in the array.
// #include<iostream>
// using namespace std;
// template<typename t>
// t findMax(t arr[], int size){
//     if(size <= 0){
//         cerr<<"Error: Array size must be greater than 0"<<endl;
//         return t();
//     }
//     t maxVal = arr[0];
//     for(int i = 0 ; i < size ; i++){
//         if(arr[i] > maxVal){
//             maxVal = arr[i];
//         }
//     }
//     return maxVal;
// }
// int main(){
//     int intArr[] = {4,7,8,2,9,1};
//     int intMax = findMax(intArr, 6);
//     cout<<"Maximum value in the array: "<<intMax<<endl;

//     double doubleArray[] = {3.14, 1.0, 5.5, 2.7, 8.2};
//     double doubleMax = findMax(doubleArray, 5);
//     cout<<"Maximum value in the double array: "<<doubleMax<<endl;

//     float floatArray[] = {2.5f, 4.8f, 1.3f, 6.7f, 3.0f};
//     float floatMax = findMax(floatArray, 5);
//     cout<<"Maximum value in the float array: "<<floatMax<<endl;

//     return 0;
// }

// Create a list and define function to add elements at the front and end of the list.Also make another function to remove element in list .
// #include<iostream>
// using namespace std;
// template <typename t>
// class Node{
//     public:
//         T data;
//         Node* next;
//         Node(T val) : data(val), next(nullptr){}
// };
// template <typename t>
// class list
// {
//     private:
//         Node<t>* head;
//     public:
//         list() : head(nullptr){}

//         void addFront(t val){
//             Node<t>* newNode = new Node<t>(val);
//             if(head == nullptr){
//                 head = newNode;
//             }else{
//                newNode -> next = head;
//                head = newNode; 
//             }
//         }
//         void addEnd(t val){
//             Node<t>* newNode = new Node<t>(val);
//             if(head == nullptr){
//                 head = newNode;
//             }else{
//                 Node<t>* current = head;
//                 while(current -> next != nullptr){
//                     current = current -> next;
//                 }
//                 current -> next = newNode
//             }
//         }
//         void removeElement(T val) {
//             Node<T>* current = head;
//             Node<T>* prev = nullptr;

//             while (current != nullptr && current->data != val) {
//                 prev = current;
//                 current = current->next;
//             }

//             if (current == nullptr) {
//             cout << "Element not found in the list." << endl;
//                 return;
//             }

//             if (prev == nullptr) {
//                 head = current->next;
//                 delete current;
//             } else {
//                 prev->next = current->next;
//                 delete current;
//             }
//         void display() {
//             Node<T>* current = head;
//             while (current != nullptr) {
//                 cout << current->data << " ";
//                 current = current->next;
//             }
//             cout << endl;
//         }
//     }
// };
// int main() {
//     LinkedList<int> myList;

//     // Add elements at the front
//     myList.addToFront(3);
//     myList.addToFront(2);
//     myList.addToFront(1);

//     cout << "List after adding elements at the front: ";
//     myList.display();

//     // Add elements at the end
//     myList.addToEnd(4);
//     myList.addToEnd(5);

//     cout << "List after adding elements at the end: ";
//     myList.display();

//     // Remove an element
//     myList.removeElement(3);

//     cout << "List after removing element 3: ";
//     myList.display();

//     return 0;
// }

