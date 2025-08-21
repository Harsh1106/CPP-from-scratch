/*
Console Input Output:
`````````````````````
  This deal with input output operation between console and the program.
  The process of accepting data within a program from a console is called as a console input operation.
  The process of sending data from program to console is called as a console output operation.

  CPP supports a set of predefined classes to perform a console input output operation. These classes are called as a console input output stream classes. 
  
  The class which perform console input operation is called as a console input stream class and a class which perform console output operation is called as console output stream class.

  The following figure shows the control input of the operation: 
                                 _ _ _ _ _ _ _
                     ---->------|_|_|_|_|_|_|_|----->-----
                     |    Console Input Stream Class     |
                     |                                   | Input  
                  Console                             Program
                     |    Console output Stream Class    | Output
                     |           _ _ _ _ _ _ _           |
                     ----<------|_|_|_|_|_|_|_|----<------

  the inheritance diagram of a console input output stream classes are as follow: 

                    ______________________________________
                   |                                      |
                   |      ----<------ios----->-----       |
                   |      |                       |       |
                   |   istream                 ostream    |
                   |      |                       |       |
                   |      |---->---iostream---<---|       |
                   |______________________________________|

  ios : it is a super class of all input output stream class.

  istream : It is a input stream class. It contain the function for input purpose only.
            Ex: >> (extraction operator), get(), getline(), etc.
            "cin" is the default object of istream class.

  ostream: It is a output stream class. It contain the functions for output purpose only.
           Ex: << (insertion operator), put(), write(), etc.
          "cout" is the default object of ostream class.

  iostream: it is input output stream class. It is the child class of istream and ostream both. It contains all the function for input and output purpose both.

  Unformated Input/Output functions:
  ``````````````````````````````````` 
  1. >> and << function:
     ```````````````````
     ex:  int x;
          cin >> x;
          cout << "Hii";
  
  2. get() and put() function:
     `````````````````````````` 
     get() is a member function of istream class and it is used to input one character at a time.
     ex: char v = cin.get();

     put() Is a member function of Ostream class and it is used to output one character at a time
     ex: cout.put(char);

  3. getline() and write() function: 
     ```````````````````````````````
     getline() is a member function of istream class and it is used to input one string data at a time.
     syntax: cin.getline(str_var, size);
     ex: char line[80];
         cin.getline(line, 50); ✅
         cin.getline(line, 79); ✅
         cin.getline(line, 81); ❌

    write() is a member function of ostream class and it is used to output one string data at a time.
    syntax: cout.write(str_var, size);
    ex: cout.write(line, 10);

  Formated Output functions:
  ``````````````````````````
  Process of performing input/output operation according to user's setting is called as formatted input output.
  CPP supports 3 member function of ostream class to perform a formatted output operation.

  1. width() : 
    ``````````
     It is a member function of ostream class which is used to set horizontal spaces in output.
     syntax: cout.width(number_of_spaces);
     ex: cout<<"Hii";
         cout.width(10);  ==>   Hii--------By  ||-> 8 spaces will be printed
         cout.width(15);  ==>   Hii-------------BY ||-> 13 spaces will be printed
         cout<<"By";
    
    we can also use setw() instead of width(). It is a global function and works as manipulator. we need to include <iomanip> while writing code in dev C.
    ex: cout<<"Hy"<<setw(10)<<"By";   ==>   Hii--------By  ||-> 8 spaces will be printed

  2. fill();
     ```````
     It is used to fill any desired character in unused portion created by width() function.
     syntax: cout.fill('character');
     ex: cout<<"Hii";
         cout.width(10); 
         cout.fill('*')        ==>   Hii********By  ||-> 8 * will be printed
         cout<<"By";

    We can also use setfill() instead of fill(). It is a global function and works as manipulator.we need to include <iomanip> while writing code in dev C.
    ex: cout<<"Hy"<<setw(10)<<setfill('*')<<"By";   ==>   Hii********By  ||-> 8 * will be printed

  3. precision():
     ````````````
     It is used to set the number of digits after decimal point in floating point number. By default compiler prints upto 6-digits places.
     syntax: cout.precision(number);
     ex: float b = 4.8624;
         cout<<b;  // 4.862400 (by default 6 digits)
         cout.precision(2);
         cout<<b;  // 4.86

    We can also use setprecision() instead of precision() it is a global function and work as a manipulator. 
    ex: cout<<setprecision(2)<<b;
    
*/

#include <iostream>
#include <iomanip>
using namespace std;
int main(){
  // Inputing and Outputing Single Character.
  cout<<"Enter Character: ";
  char ch = cin.get(); // Will take one char as input
//   cout.put(ch);         // print one char
   cout.put(ch)<<endl;

  // Inputing and Outputing string.
  // cout<<"Enter string: ";
//   char str[30];
//   cin.getline(str,30);  // take complete string upto max 30 char
//   cout.write(str,30);   // will print 30 char, if we terminate our string before 30 it will add its own character in string.
  
//   cout<<"Hy";
//   cout.width(15); 
//   cout.fill('*');
//   cout<<"By";

//   cout<<"Hy"<<setw(10)<<setfill('*')<<"By";

   float x;
   cout<<"Enter float value: ";
   cin>>x;
   cout.precision(4);
   cout<<x;


  return 0;
}