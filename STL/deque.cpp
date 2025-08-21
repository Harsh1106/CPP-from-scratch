#include<iostream>
#include<deque>
using namespace std;
int main(){
    deque<int> d;
    d.push_back(1);
    d.push_front(2); //will push the element in front.
    // d.pop_back();//will delete the back element.
    // d.pop_front();//will delete front added element.
    
    cout<<"Print first index element: "<<d.at(1)<<endl;//1
    cout<<"Print zeroth index element: "<<d.at(0)<<endl;//2

    cout<<"Front: "<<d.front()<<endl; //2
    cout<<"Back: "<<d.back()<<endl; //1

    cout<<"Empty or not: "<<d.empty()<<endl;//return boolean value

    cout<<"Before erasing: "<<d.size()<<endl; //2
    d.erase(d.begin(), d.begin()    +1); //we have to specify the range from where to where i want to delete
    cout<<"After erasing: "<<d.size()<<endl; //1
    for(int i : d){
        cout<<i<<" ";//1
    }

}