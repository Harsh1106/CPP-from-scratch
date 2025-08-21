#include<iostream>
using namespace std;
void alt(int arr[], int size){
    for(int i = 0 ; i < size ; i = i + 2){
        if(i+1 < size){
            swap(arr[i], arr[i+1]);
        }
    }
}
void printArray(int arr[], int size){
    for(int i = 0 ; i < size ; i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
}
int main(){
    int arr[100];
    int size;
    cin>>size;
    for(int i = 0 ; i < size ; i++){
        cin>>arr[i];
    }
    alt(arr, size);
    printArray(arr, size);
    return 0;
}