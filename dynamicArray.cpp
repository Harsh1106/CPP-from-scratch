#include<iostream>
using namespace std;

int getSum(int* arr,int n){
    int sum = 0;
    for(int i = 0 ; i < n ; i++){
        sum += arr[i];
    }
    return sum;
}
int main(){

    // char ch = 'q';
    // cout<<sizeof(ch)<<endl;


    // char* c = &ch;
    // cout<<sizeof(c)<<endl;

    // char* a = new char(100);
    // cout<<sizeof(a);
    int n;
    cin>>n;
    int* arr = new int[n];
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    int ans = getSum(arr, n);
    cout<<"Sum is: "<<ans;
    
    delete []arr;
    return 0;
}