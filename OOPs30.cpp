
//Binary Operator Overloading
// Write a program to overload plus operator to Concatenate to string of 2 objects area and stored the concatenated string in the 3rd object area.\

#include <iostream>
using namespace std;
class BinOverloading{
    private:
      int a;
    public:
      void entry();
      BinOverloading operator + (BinOverloading &obj);
      void show();
};
void BinOverloading::entry(){
    cout<<"Enter num: ";
    cin>>a;
}
BinOverloading BinOverloading :: operator+ (BinOverloading &obj){
    BinOverloading c;
    c.a = a + obj.a;
    return c;

} 
void BinOverloading :: show(){
    cout<<a<<endl;
}
int main(){
    BinOverloading obj1, obj2, obj3;

    obj1.entry();
    obj2.entry();

    obj3 = obj1 + obj2;

    obj1.show();
    obj2.show();
    obj3.show();

    return 0;
}