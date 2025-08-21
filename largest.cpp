#include<iostream>
#include <climits>
using namespace std;
int getMax(int num[], int n){
    int maxi = INT_MIN;
    for(int i = 0 ; i < n ; i++){
        maxi = max(maxi, num[i]);
        // if(max < num[i]){
        //     max = num[i];
        // }
    }
    return maxi;
}
int main(){
    int arr[100];
    int size;
    cin>>size;
    for(int i = 0 ; i < size ; i++){
        cin>>arr[i];
    }
    int largestNum = getMax(arr, size);
    cout<<"Largest number is: "<<largestNum;
    return 0;
}