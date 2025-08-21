/*
WAP to count the number of object for the class.
*/

#include <iostream>
using namespace std;
class ObjectCount{
    public: 
      static int count;
      static void increase(){
         count += 1;
      }
      static void show(){
         cout<<"Number of Objects: "<<count<<endl;
      }
};
int ObjectCount :: count = 0;
int main(){
    ObjectCount objc1, objc2, objc3;
    objc1.increase();
    objc2.increase();
    objc2.increase();
    objc1.show();
}