/* Quick sort complexity depends on pivot basically.
1. In best case, pivot would be median element.
2. In worst case, pivot could be end element.
TC: O(nlogn) -> best case
In the worst case:
    T(n) = T(n - 1)+n
    in this the time complexity would be O(n^2)
*/

#include<iostream>
using namespace std;

void swap(int arr[], int l, int r){
    int temp = arr[l];
    arr[l] = arr[r];
    arr[r] = temp;
}

int partition(int arr[], int l, int r){
    int pivot = arr[r];
    int i = l - 1;
    for(int j = l ; j < r ; j++){
        if(arr[j] < pivot){
            i++;
            swap(arr, i, j);
        }
    }
    swap(arr, i+1, r);
    return i + 1;
}
void quickSort(int arr[], int l, int r){
    if(l < r){
        int pi = partition(arr, l, r);
        quickSort(arr, l, pi - 1);
        quickSort(arr, pi + 1, r);
    }
}

int main(){
    int arr[] = {6,3,9,5,2,8,7};
    quickSort(arr, 0, 6);
    for(int i = 0 ; i < 7 ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}