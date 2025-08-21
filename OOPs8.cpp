/*
Constructor: 
   * Special function within class whose name is same as the class name is known as Constructor.
   
   * Constructor follows the following properties: 
     - It must be created only in public mode
     - Constructor cannot return any value so, there is no any return type before constructor name. Even void is not allowed.
     - Constructor can receive any type and number of parameters. So, it may have formal argument 
     - Constructor is activated automatically whenever an object of the corresponding class is created in memory. So constructor cannot be called explicitly like normal functions. Thus constructor is the first function of the class which activates at first at runtime.
     - Constructor is basically used to initialize the memory space for the data members but we can perform any operation through constructor also.
     - Constructor activates as mny time as the numbers of object are created for any class.
*/

#include <iostream>
using namespace std;

// Demo of Constructor
class ConstructorDemo{
    int x;
    float y;

    public:
       ConstructorDemo();
};
ConstructorDemo::ConstructorDemo(){
    x = 10;
    y = 21.06;
    cout<<"\nConstructor Activated: ";
    cout<<"\n x = "<<x;
    cout<<"\n y = "<<y;
}


// WAP to initialize an array by table of 5 through constructor and print them.
class Table{
    int tab[10], i;
    public:
       Table();
       void print();
};
Table::Table(){
    int c = 5;
    for(i=1; i<=10; i++){
        tab[i]=c;
        c=c+5;
    }
}
void Table::print(){
    for(i=1; i<=10; i++){
        cout<<5<<"x"<<i<<"="<<tab[i]<<endl;
    }
}

// WAP to input 1 string and copy it into another string without using library function. Perform this task through constructor.
class CpyString{
    char str1[20], str2[20];
    int i;
    public:
       CpyString();
       void print();
};
CpyString::CpyString(){
    cout<<"Enter 1st String: ";
    gets(str1);
    for(i=0; str1[i]!='\0'; i++){
        str2[i]=str1[i];
    }
    str2[i]='\0';
}
void CpyString::print(){
    cout<<"String 2: "<<str2<<endl;
}
int main(){
    ConstructorDemo objCons;
    cout<<"\n";
    
    Table tab;
    tab.print();

    CpyString cpstr;
    cpstr.print();

    return 0;
}