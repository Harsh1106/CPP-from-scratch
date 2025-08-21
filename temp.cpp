// #include <iostream>

// int main() {
//     int* ptr = new int[5];
//     for (int i = 0; i < 5; i++) {
//         ptr[i] = i + 1;
//     }
//     int sum = 0;
//     for (int i = 0; i < 6; i++) {
//         sum += ptr[i];
//     }
//     std::cout << sum;
//     delete[] ptr;
//     return 0;
// }

#include<iostream>
#include<iomanip>
using namespace std;

class Car{
    public: 
        double dis,t;
        double speed;
        void set(){
            cin>>dis;
            cin>>t;
        }
        void calculateSpeed(){
            speed = dis/t;
        }
        void display(){
            cout<<fixed<<setprecision(2)<<"Car Speed: "<<speed<<"km/h"<<endl;
        }
};
class Bike{
    public:
        double dis, t;
        double speed;
        void set(){
            cin>>dis>>t;
        }
        void calculateSpeed(){
            speed = dis/t;
        }
        void display(){
            cout<<fixed<<setprecision(2)<<"Bike Speed: "<<speed<<"km/h"<<endl;
        }
};
class Boat{
    public:
        double dis,t;
        double speed;
        void set(){
            cin>>dis>>t;
        }
        void calculateSpeed(){
            speed = dis/t;
        }
        void display(){
            cout<<fixed<<setprecision(2)<<"Boat Speed: "<<speed<<"km/h"<<endl;
        }
};
class CustomVehicle: public Car, public Bike, public Boat{
    public:
        Car obj;
        Bike obj1;
        Boat obj2;
        double avg;
        void calculateAverageSpeed(){
            avg = (obj.speed + obj1.speed + obj2.speed)/3;
        }
        void display(){
            cout<<fixed<<setprecision(2)<<"Average Speed: "<<avg<<endl;
        }
};
int main(){
    Car obj;
    obj.set();
    obj.calculateSpeed();
    obj.display();
    
    Bike obj1;
    obj1.set();
    obj1.calculateSpeed();
    obj1.display();
    
    Boat obj2;
    obj2.set();
    obj2.calculateSpeed();
    obj2.display();
    
    CustomVehicle obj3;
    obj3.calculateAverageSpeed();
    obj3.display();
    
    return 0;
}