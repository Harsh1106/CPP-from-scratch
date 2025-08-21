#include<iostream>
using namespace std;
int main(){
    int n; 
    cout<<"enter the size of array: "<<endl;
    cin>>n;
    int ** arr = new int*[n];   
    int *size = new int[n];
    for(int i = 0 ; i < n ; i++){
        cout<<"Enter"<< i+1 <<"row size";
        cin>>size[i];
        arr[i] = new int[size[i]];
        cout<<"Enter"<<size[i]<<"elements for "<<i+1<<"row";
        for(int j = 0 ; j < size[i] ; j++){
            cin>>arr[i][j];
        }
    }
    cout<<endl<<"output"<<endl;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < size[i] ; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}