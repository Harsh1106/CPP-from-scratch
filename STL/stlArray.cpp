#include<iostream>
#include<array>

using namespace std;
int main(){
    int a[30] = {1,2,3};
    // Syntax: array<data_type, sizeOfArray> nameOfArray
    array<int,4> b= {1,2,3,4}; //implementation of stl array is due to static/fixed size array
    int size = b.size();
    cout<<size;
    cout<<endl;
    for(int i = 0 ; i < size ; i++){
        cout<<b[i]<<" ";
    }
    cout<<"\nElement at 2nd index: "<<b[1]<<endl; //to get any specific index element
    cout<<"Empty or not-> "<<b.empty()<<endl; //it will that array is empty or not if it is not empty then it will return 0 otherwise 1
    cout<<"Element at front: "<<b.front();//it will return the first element from the array.
    cout<<"\nLast element: "<<b.back();//it will return the last element from the array
}