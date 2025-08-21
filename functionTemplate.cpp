#include<iostream>
#include<string>
using namespace std;
template <typename t>
t* add(const t* arr[], const t* brr[], size_t size){
    t* result = new t[size];
    for(size_t i = 0 ; i < size ; i++){
        result[i] = arr[i] + brr[i];
    }
    return result;
}

int main(){
    int arr1[3], arr2[3];
    for(int i = 0 ; i < 3 ; i++){
        cin>>arr1[i];
    }
    for(int i = 0 ; i < 3 ; i++){
        cin>>arr2[i];
    }
    size_t size = sizeof(arr1)/sizeof(arr1[0]);
    int* result = add(arr1, arr2, size);
    cout<<"Hello world";
}