#include<iostream>
#include<climits>
using namespace std;
int getMin(int arr[], int size){
    int mini = INT_MAX;
    for(int i = 0 ; i < size ; i++){
        mini = min(mini, arr[i]);
        
        // if(arr[i] < min){
        //     min = arr[i];
        // }
    }
    return mini;
}
int main(){
    int size; 
    cin>>size;
    int arr[120];
    for(int i = 0 ; i < size ; i++){
        cin>>arr[i];
    }
    int minimumValue = getMin(arr, size);
    cout<<"Minimal value is: "<<minimumValue;
}