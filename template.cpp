#include<iostream>
using namespace std;

template <typename T>
T add(T a, T b){
    return a+b;
}
template <typename T>
T sub(T a, T b){
    return a-b;
}
int main(){
    int a,b;
    cout<<"Enter any two value: ";
    cin>>a>>b;
    cout<<"Addition is: "<<add(a,b)<<endl;
    cout<<"Subtraction is: "<<sub(a,b);
    return 0;
}