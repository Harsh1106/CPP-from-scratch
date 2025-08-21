// Build a simple calculator program to perform base arithmetic operators and you want to ensure that program handles exception gracefully specially when division by zero or when user enter invalid class.
#include<iostream>
using namespace std;
class Calculation{
    private:
        int a,b;
    public:
        Calculation(int a, int b){
            a = this->a;
            b = this->b;
        }
        void operation(){
            char ch;
            cin>>ch;
            int res;
            switch (ch)
            {
                case 'a':
                    res = a+b;
                    break;
                case 's':
                    res = a-b;
                    break;
                char 'd':
                    try
                    {
                        if(b <= 0 ){
                            throw b;
                        }else{
                            res = a/b;
                            break;
                        }
                    }
                    catch(int x)
                    {
                        cout<<"Cannot divide by zero."<<endl;
                    }
                char 'm':
                    res = a % b;
                    break;
                default:
                    break;
            }
        }
};

int main(){
    int a,b;
    cout<<"Enter two numbers: "<<endl;
    cin>>a>>b;
    Calculation obj(a,b);
    return 0;
}