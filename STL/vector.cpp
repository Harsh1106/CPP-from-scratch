#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> a;

    vector<int> v(5,1); //we can initialize vector like this here two constants means that size of the vector nd initialize all the element of the container with the given value(1).
    // if we have to copy one vector to another vector then use below syntax.
    vector<int> last(v);
    cout<<"Print last: ";
    for(int i : last){
        cout<<i<<" "; //1 1 1 1 1
    }
    cout<<endl;
    cout<<"Capacity of the vector: "<<a.capacity(); //by default it's capacity is zero
    a.push_back(1);
    cout<<"\nCapacity of the vector: "<<a.capacity();//1
    a.push_back(2);
    cout<<"\nCapacity of the vector: "<<a.capacity();//2
    a.push_back(3);
    cout<<"\nCapacity of the vector: "<<a.capacity();//4->vector always double it's size
    cout<<"\nSize-> "<<a.size(); //it will tells the size of the vector
    // capacity shows the space it have nd the size shows how much actual element is stored inside the vector
    cout<<"\nElement at 2nd index: "<<a.at(2); //3

    cout<<"\nElement in front: "<<a.front();//1
    cout<<"\nElement in back: "<<a.back();//3
    cout<<endl;
    for(int i:a){
        cout<<i<<" ";
    }
    cout<<endl;

    a.pop_back();
    
    cout<<"Element after pop: "<<endl;
    for(int j:a){
        cout<<j<<" ";
    }

    cout<<"Size before clearing: "<<a.size()<<endl;
    a.clear();
    // on using the clear fn the size get decrease but capacity does remains same
    cout<<"Size after clearing: "<<a.size();//0
    cout<<"\nCapacity after clearing: "<<a.capacity();//4

}