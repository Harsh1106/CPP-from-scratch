#include<iostream>
using namespace std;
int main(){
    int row,column;
    cin>>row;
    // int** arr = new int*[n]; //best way to create 2d array

    int** arr = new int*[row];

    // creation done
    for(int i = 0 ; i < row ; i++){
        arr[i] = new int[column];
    }
    cout<<"Enter values in array:"<<endl;
    for(int i = 0 ; i < row ; i++){
        for(int j = 0 ; j < column ; j++){
            cin>>arr[i][j];
        }
    }
    cout<<"Values: "<<endl;
    for(int i = 0 ; i < row ; i++){
        for(int j = 0 ; j < column ; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    // jab bi hm memory lete h new keyword k through jo ki hme heap m milti hai to use free krne ka bi farz hmara hi hai
    // stack m relase by default khd b khd ho jaati h pr heap mei manually krani hoti hai


    // releasing memory
     for(int i = 0 ; i < row ; i++){
        delete [] arr[i];
    }
    delete []arr;
    cout<<"Array has been deleted.";
    return 0;
}