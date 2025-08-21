// bubble sort: Reapetedly swap two adjacent elements if they are in wrong order
// in bubble sort we do n - 1 iterations to get sorted array.
// #include<iostream>
// using namespace std;
// void bubbleSort(int arr[], int n){
//     for(int i = 1 ; i < n ; i++){
//         bool swapped = false; //used this for better optimization
//         for(int j = 0 ; j < (n - i); j++){
//             if(arr[j] > arr[j + 1]){
//                 swap(arr[j], arr[j+1]);
//                 swapped = true;
//             }
//         }
//         if(swapped == false){
//             break;// means already sorted
//         }
//     }
// }
// int main(){
//     int arr[] = {10,1,7,6,14,9};
//     int n = sizeof(arr)/sizeof(int);
//     bubbleSort(arr, n);
//     for (int i = 0; i < n; i++)
//     {
//         cout<<arr[i]<<" ";
//     }
    
// }

// reason why it is called because the bigger element is like bubble it comes forward itself
#include<iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }
    int count = 1;
    while(count < n){
        for(int i = 0 ; i < n - count ; i++){
            if(arr[i] > arr[i + 1]){
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
            }
        }
        count++;
    }
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}