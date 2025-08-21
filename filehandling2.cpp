#include<iostream>
#include<fstream>
using namespace std;


int main(){
    
    ofstream out("this.txt"); //writes to a file this.txt

    string st;
    cout<<"Enter your name: ";
    cin>>st;

    out<<st + " is my name";
    out.close(); // used to disconnect the path from code to file

    ifstream in("this.txt");
    string str;
    getline(in, str);
    in>>str; //just like cin
    cout<<"File contains: "<<str;
    in.close();

    return 0;
}