#include<iostream>
#include<list> //it is created by using double linked list
using namespace std;
int main(){
    list<int> l;
    // list<int> i(l); //to copy an existing list into another list.
    list<int> f(5,100);
    for(int a : f){
        cout<<a<<" ";
    }
    cout<<endl;
    l.push_back(2);
    l.push_front(1);
    for(int i : l){
        cout<<i<<" ";
    }
// same inbuilt function we can also use in this
    l.erase(l.begin()); //will erase the first element
    cout<<"After erase: "<<endl;
    for(int i : l){
        cout<<i<<" ";
    }
    cout<<"Size of the list: "<<l.size();
    // cout<<"Capacity of the list: "<<l.capacity();
}
