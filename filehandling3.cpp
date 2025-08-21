// #include<iostream>
// #include<fstream>
// #include<string>
// using namespace std;
// int main(){
//     ofstream out;
//     out.open("this.txt"); //used to open the file 
//     out<<"This is me:"<<endl;
//     out<<"new line";
//     out.close();

//     ifstream in;
//     string st,str;
//     in.open("sample2.txt");
//     while(in.eof() == 0){
//         getline(in, st);
//         cout<<st<<endl;
//     }
//     in.close();
//     return 0;
// }
// write a program to create a text file named "DummyFile"and also write "WELCOME LPU " in the file. NOW read data from file and print on console.

#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream out;
    out.open("Dummy.txt");
    out<<"WELCOME LPU";
    out.close();
    ifstream in;
    string st;

    //using seekg()se
    in.seekg(10, ios::beg);
    // in.getline(st);
    in.open("Dummy.txt");
    while(in.eof() == 0){
        getline(in, st);
        cout<<st<<endl;
    }
    in.close();
    return 0;z
}