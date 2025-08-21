#include<iostream>
using namespace std;
int sum(int a, int b){
    return a+b;
}
int sum(int a, int b, int c){
    return a+b+c;
}
double sum(double a, double b){
    return a+b;
}
int main(){
    int a,b,c;
    cout<<"Enter two numbers: ";
    cin>>a>>b>>c;
    cout<<sum(a,b)<<endl;
    cout<<sum(a,b,c)<<endl;
    cout<<sum(a,b);
    return 0;
}