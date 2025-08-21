#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<string> q;
    q.push("harsh");
    q.push("raj");
    q.push("sinha");

    cout<<"First element: "<<q.front()<<endl;
    q.pop();
    cout<<"First element: "<<q.front()<<endl;

    cout<<"Size after pop: "<<q.size();
}