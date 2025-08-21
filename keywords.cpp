#include<iostream>
using namespace std;
#define PI 3.14
void a(int i){
    cout<<i<<endl;
    // b(i);
}
void b(int &i){
    cout<<i<<endl;
}
void print(int arr[], int n, int start){
    for(int i = start ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
}


int main(){
    // float r = 5;
    // float area = PI * r * r;
    // cout<<"Area is: "<<area;
    // return 0;
    int i = 5;
    a(i);
    b(i);
    {
        i =2;
        cout<<i<<endl;
    }
    int arr[5]={1,2,3,4,5}; 
    print(arr,5,0);
    return 0;
}