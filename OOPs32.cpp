/*
File handling:
```````````````
File handling is the most important concept for the permanent storing of data.
Yet now we have used the concept of variables to store data but the variables stored the data temporarily in primary memory. The data become lost after terminating of program.

But whenever we want to create a permanent software then we must need to use the concept of permanent saving in a secondary memory. For this purpose the concept of file handling is used.

In this case we create a text file by a specific name in secondary memory and then Perform the input and output operation between file and programs. This mechanism is called as file handling.

CPP supports a set of predefined classes called as File Input Output Stream classes.

The following figure shows the input at operation between file and the program.
```````````````````````````````````````````````````````````````````````````````
                                 _ _ _ _ _ _ _
                     ---->------|_|_|_|_|_|_|_|----->-----
                     |       File Input Stream Class     |
                Read |                                   | Input  
                    File                             Program
               Write |       File Output Stream Class    | Output
                     |           _ _ _ _ _ _ _           |
                     ----<------|_|_|_|_|_|_|_|----<------

The following figure shows the file input output class hierarchy. 
`````````````````````````````````````````````````````````````````
                    ______________________________________
                   |                                      |
                   |      ----<------ios----->-----       |
                   |      |                       |       |
                   |   iftream                 oftream    |fstream.h
                   |      |                       |       |
                   |      |---->---fstream---<----|       |
                   |______________________________________|

  ios : it is a super class of all input output stream class.

  iftream : It is a file input stream class. It opens the file in read mode. So, it performs read operation in file.

  oftream: It is a file output stream class. It create or opens a file in write mode. So it performs write operation in file.

  fstream: It is a child class of ifstream and ofstream both so it can perform read and write operation both in a file.

  Creating and Opening a File:
  ````````````````````````````` 
  Opening and Creating a file in Write Mode using ofstream class:
  ```````````````````````````````````````````````````````````````
  syntax: 
  ofstream object("filename"[,mode]);

  ex: 
  ofstream out("student");    //=> If file exists then open the existing file in write mode otherwise create a new file in write mode.
                        OR
  ofsrteam out("student", ios::out); --> write mode
  
  Opening a file in read Mode using ifstream class:
  `````````````````````````````````````````````````
  syntax: 
  ifstream object("filename"[,mode]);

  ex: 
  ifstream in("student");    //=> If file exists then open the existing file in read mode otherwise raise an error message.
                        OR
  ofsrteam in("student", ios::in); --> read mode
  

  Opening and Creating file in different mode using fstream class:
  ````````````````````````````````````````````````````````````````
  Syntax:
  fstream object("filename", mode);

  ex: 
  fstream fin("Student", ios::in);  Read Mode 
  fstream fout("Student", ios::out);  Write Mode 
  fstream fapp("Student", ios::app);  Append Mode
*/

#include <iostream>
#include <fstream>
using namespace std;
int main(){
    int roll; char name[20];
    // Creation and Entering Data using ofstream.
    ofstream objEnter;
    objEnter.open("AStudentInfo");
    cout<<"enter roll and name: "<<endl;
    cin>>roll>>name;
    objEnter<<roll<<" "<<name;
    objEnter.close();
    // Fetching Data using ifstream.
    ifstream objGet;
    objGet.open("AStudentInfo");
    cout<<"Content of File: "<<endl;
    objGet>>roll>>name;
    cout<<roll<<" "<<name;
    objGet.close();

    // creating, entering and fetching data using fstream.
    int roll2; char name2[30];
    fstream objEnter1;
    objEnter1.open("AStudentInfo1", ios::out);
    cout<<"Enter Roll and Name: "<<endl;
    cin>>roll2>>name2;
    objEnter1<<roll2<<" "<<name2;
    objEnter1.close();

    fstream objGet1;
    objGet1.open("AStudentInfo1", ios::in);
    cout<<"contents of file: "<<endl;
    objGet1>>roll2>>name2;
    cout<<roll2<<" "<<name2;
    objGet1.close();
    return 0;
}

//WAP to create a file name BCA and Input some info in that and print them on screen.
// #include <iostream>
// #include <fstream>
// using namespace std;
// int main(){
//     char ch;
//     ofstream out("BCA");
//     cout<<"Enter info in file: "<<endl;
//     while((ch=cin.get())!=EOF){
//         out<<ch;
//     }
//     out.close();
//     ifstream in("BCA");
//     cout<<"\nContents of BCA file: "<<endl;
//     while(in){
//         in>>ch;
//         cout.put(ch);
//     }
//     in.close();
//     return 0;
// }

// Write a program to create a file name number input 10 number in this file and print them.
// #include <iostream>
// #include <fstream>
// using namespace std;
// int main(){
//   int num, i;
//   ofstream out("Number");
//   for(i=0; i<10; i++){
//      cout<<"Enter 10 number: "<<endl;
//      cin>>num;
//      out<<num<<endl;
//   }
//   out.close();
//   ifstream in("Number");
//   cout<<"\nContents of Number file:"<<endl;
//   for(i=1; i<=10; i++){
//     in>>num;
//     cout<<num<<endl;
//   }
//   in.close();
//   return 0;
// }

// write a program to create a file name number input 10 number in this file check the number for even or odd from file if the number is even then write them into the even file otherwise write them into odd file finally print the contents of all three files.
/*#include <iostream>
#include <fstream>
using namespace std;
int main(){

    int num, i;
    ofstream out1("Num");
    cout<<"Enter 10 number: "<<endl;
    for (i = 0; i < 10; i++){
        cin>>num;
        out1<<num<<endl;
    }
    out1.close();
    ifstream in1 ("Num");
    ofstream out2 ("Even");
    ofstream out3 ("Odd");

    while(in1){
        in1>>num;
        if(num%2==0){
            out2<<num<<endl;
        }
        else{
            out3<<num<<endl;
        }
    }
    in1.close();
    out2.close();
    out3.close();

    ifstream in2 ("Num");
    ifstream in3 ("Even");
    ifstream in4 ("Odd");

    cout<<"\nContents of Num file: "<<endl;
    while(in2){
        in2>>num;
        cout<<num<<endl;
    }
    
    cout<<"\nContents of Even file: "<<endl;
    while(in3){
        in2>>num;
        cout<<num<<endl;
    }
    
    cout<<"\nContents of Odd file: "<<endl;
    while(in4){
        in2>>num;
        cout<<num<<endl;
    }
    in2.close();
    in3.close();
    in4.close();
    return 0;
}*/