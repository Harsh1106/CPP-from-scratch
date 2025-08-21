#include<iostream>
using namespace std;
class Bill{
    private:
        float bill;
    public:
        Bill(float bill) : bill(bill){}
        void calculateCharges(float arr[]){
            float total = 0;
            for(int i = 0 ; i < 5 ; i++){
                total += arr[i];
            }
            cout<<"Electricity charges are: "<<total<<endl;
        }
};
int main(){
    float charges;
    cout<<"Enter the charges: "<<endl;
    cin>>charges;
    Bill obj(charges);
    cout<<"Enter the bill amount: "<<endl;
    float bill[5];
    for(int i = 0 ; i < 5 ; i++){
        cin>>bill[i];
    }
    obj.calculateCharges(bill);
    return 0;
}