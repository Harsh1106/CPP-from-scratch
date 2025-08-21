/*
    Encapsulation:-
    It is used to hide the information and data.
    It wrap up the data member and function.

    Advantage:
        Used to data hide like we cannot access pvt member outside the class and hiding data leads to increase security.
        If we want we can mark our class read only.
        Increase code reusability.
        It helps in unit testing.
*/
#include<iostream>
using namespace std;
class Student{
    private:
        int age;
        string name;
        int height;
    public:
        int getAge(){
            return this->age;
        }
};

int main(){
    Student obj;
    cout<<obj.getAge();
    return 0;
}