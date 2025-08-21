#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;
struct DescendingComparator{
    bool operator()(const string& s1, const string& s2){
        return s1 > s2;
    }
};
int main(){
    vector<string> str = {"abc", "cde", "fgh", "adc"};
    sort(str.begin(), str.end());
    for(string s : str){
        cout<<s<<" ";
    }
    cout<<endl;
    reverse(str.begin(), str.end());
    for(string s : str){
        cout<<s<<" ";
    }
    cout<<endl;
    cout<<"Desceding using sort operator: "<<endl;
    sort(str.begin(), str.end(), /*DescendingComparator()*/ greater<string>());
    for(string s : str){
        cout<<s<<" ";
    }
}