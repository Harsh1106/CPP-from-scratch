#include<iostream>
using namespace std;
// binary search is applicable only on monotonic function which means that data should be in ascending or descending order
int binarySearch(int arr[], int size, int key)
{
    int start = 0; 
    int end = size - 1;
    // int mid = (start + end)/2;
    // for better optimisation we will do in this way.
    // the reason behind is this that if we get two big integers for size and end both that will lead to a big integer jo ki integer ke range se bahar ho jaega to usko overcome krne k liye hm ye tarika apnayennge 
    int mid = start + (end - start)/2; //anta mei ye whi formula h bs ghuma kr use kra gya h taki hmara code fase na tm iss expression ko khol kr bi dekh skte ho and sikh skte ho 


    while(start <= end)
    {
        if(arr[mid] == key){
            return mid;
        }
        if(arr[mid] < key){
            start = mid + 1;
        }
        else{ //key < arr[mid]
            end = mid - 1;
        }
        mid = start + (end - start)/2;
    }
    // key hai hi ni iska mtlb to return kr do -1
    return -1;
}

int main()
{
    int even[6] = {
        
    };
    int odd[6] = {3,8,11,14,16,21};

    int evenIndex = binarySearch(even, 6, 19);

    cout<<"Index of 19 is: "<<evenIndex<<endl;

    int oddIndex = binarySearch(odd, 6, 11);

    cout<<"Odd index of 11 is: "<<oddIndex<<endl;


    return 0;
}