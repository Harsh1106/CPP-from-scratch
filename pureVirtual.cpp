#include<iostream>
using namespace std;
class shape{
    public:
        void virtual draw() = 0;
        virtual ~shape(){
            cout<<"Shape destructor called"<<endl;
        }
};
class square : public shape{
    public:
        void draw(){
            cout<<"Draw Square"<<endl;
        }
        ~square(){
            cout<<"square destructor called"<<endl;
        }
};
class circle : public shape{
    public:
        void draw(){
            cout<<"Draw circle"<<endl;
        }
        ~circle(){
            cout<<"circle destructor called"<<endl;
        }
};
int main(){
    square obj;
    obj.draw();
    circle obj1;
    obj1.draw();
    shape* ptr = new circle();
    delete ptr;
    return 0;
}