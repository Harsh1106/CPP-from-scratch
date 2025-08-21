#include<iostream>
using namespace std;


int& func(int a){ //it would give error maybe bcoz it is a bad practice to code.
    int num = a;
    int& ans = num;
    return ans;
}
// if we store data in a variable static memory way then it is stored in stack or if we use "new" keyword then it will store in heap memory.

int main(){
    /*
    int i = 5;

    //creating a ref variable
    int& j = i;
    cout<<j<<" "<<i<<endl;
    i++;
    cout<<i<<endl;
    j++;
    cout<<i<<endl;
    */

    int n = 5;

    cout<<"Before "<<n<<endl;
    func(n);
    cout<<"After "<<n<<endl;    
    // int arr[n]; ------> bad practice don't recommend to use it 
    return 0;
}