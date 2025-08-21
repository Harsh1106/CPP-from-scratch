#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<string> s;
    s.push("harsh");
    s.push("raj");
    s.push("sinha");
    cout<<"Top Element: "<<s.top();
    s.pop();
    cout<<"\nTop Element: "<<s.top();

    cout<<"\nSize of stack: "<<s.size()<<endl;

    cout<<"Empty or not: "<<s.empty();
}