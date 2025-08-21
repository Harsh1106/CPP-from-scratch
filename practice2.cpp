#include <iostream>
using namespace std;
// int getLength(char name[]){
//     int count;
//     for(int i = 0 ; name[i] != 0 ; i++){
//         count++;
//     }
//     return count;
// }
char toLowerCase(char ch){
    if(ch >= 'a' && ch <= 'z')
        return ch;
    else{
        char temp = ch - 'A' + 'a';
        return temp;
    }
}
bool checkPallindrom(char a[], int n){
    int s = 0;
    int e = n - 1;
    while(s <= e){
        if(toLowerCase(a[s]) != toLowerCase(a[e])){
            return 0;
        }else{
            s++;
            e--;
        }
    }
    return 1;
}
int main() {
    cout<<"Enter the size of array: "<<endl;
    int n;
    cin>>n;
    char ch[n];
    cout<<"Enter the name: ";
    cin>>ch;
    int size = sizeof(ch)/sizeof(char);
    // int i = 0;
    // int j = size - 1;
    // while(i < j){
    //     swap(ch[i++],ch[j--]);
    //     // i++;
    //     // j--;
    // }
    // cout<<ch;
    
    cout<<"This is pallindrome or not: "<<checkPallindrom(ch,n)<<endl;
    cout<<"Lower case: "<<toLowerCase('a')<<endl;
    cout<<"Lower case: "<<toLowerCase('A')<<endl;
    // string 
    // ch[2]='\0';
    // cout<<ch<<endl;
    // cout<<"Length of the char: "<<getLength(ch)<<endl;
    

    return 0;
}