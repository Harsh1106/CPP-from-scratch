#include<iostream>
#include<fstream>
using namespace std;

/*
The usefule class for working with files in C++ are:
1. fstreambase: base class.
2. ifstream: derived from fstreambase class.
3. ofstream: derived from fstreambase class.

In order to work with files in C++, you will have to open it. Primarily there are two ways to open a file:
1. Using the constructor
2. Using the member function open() of the class
*/

int main(){
    // Opening and writing a file using constructor
    string st = "harsh";
    string st2;
    ofstream out("sample.txt"); //write operation
    out<<st;
    ifstream in("sample2.txt"); 
    // in>>st2; --> it will print only first string so to remove this issue we have getline().
    getline(in, st2); // it is used to get output in a single line
    cout<<st2;
    cout<<endl;
    getline(in, st);
    cout<<st;
    cout<<endl; 
    ifstream ins("sample.txt");
    cout<<st;
    return 0;
}