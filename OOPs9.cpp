/*
Types of Constructor:
   1. Default Constructor
   2. Parametrized Constructor 
   3. Copy Constructor 

   1. Default Constructor: 
         * A constructor having no formal argument is called as default constructor. 
*/

#include<iostream>
using namespace std;
// WAP to input a string and check it for palindrome. Perform this operation through default constructor.
class StrPalindrome{
    char str1[40], str2[40];
    int i, j, l, temp;
    public:
       StrPalindrome();
};
StrPalindrome::StrPalindrome(){
    cout<<"Enter String: ";
    gets(str1);
    l = 0;
    j = 0;
    for(i=0; str1[i]!='\0'; i++){     // instead of this we can use strlen() function of <string.h>
        l = l+1;
    }
    for(i=l-1; i>=0; i--){
        str2[j]=str1[i];
        j++;
    }
    str2[j]='\0';
    temp=0;
    for(i=0; i<l; i++){              // instead of this we can use strcmp() function of <string.h>
        if(str1[i]==str2[i]){
            temp=1;
        }
    }
    cout<<"Str1: "<<str1<<endl;
    cout<<"Str2: "<<str2<<endl;
    if(temp==1){
        cout<<"String is Palindrome";
    }
    else{
        cout<<"String is not Palindrome";
    }
}

int main(){
    
    StrPalindrome obj;

    return 0;
}