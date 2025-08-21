#include <iostream>
using namespace std;
//========================Parametrized CONSTRUCTOR=============================
//--------------------------Single Inheritance:-------------------------------- 
class SingleInheritance{
    public:
      SingleInheritance(){
        cout<<"Default Parent Class constructor of Single Inheritance"<<endl;
      }
      SingleInheritance(int x){
        cout<<"Parametrized Parent Class constructor of Single Inheritance"<<endl;
        cout<<"x: "<<x<<endl;
      }
};
class SingleInheritanceChild : public SingleInheritance{
    public:
      SingleInheritanceChild(int y){
        cout<<"Parametrized Child class constructor of Single Inheritance"<<endl;
        cout<<"y: "<<y<<endl;
      }
};

//-------------------------Multiple Inheritance:--------------------------------
class MultipleInheritanceFirst{
    public:
      MultipleInheritanceFirst(){
        cout<<"Default 1st Parent class constructor of Multiple Inheritance"<<endl;
      }
      MultipleInheritanceFirst(int x){
        cout<<"parametrised 1st Parent class constructor of Multiple Inheritance"<<endl;
        cout<<"x: "<<x<<endl;
      }
}; 
class MultipleInheritanceSecond{
    public:
      MultipleInheritanceSecond(){
        cout<<"Default 2nd Parent class constructor of Multiple Inheritance"<<endl;
      }
      MultipleInheritanceSecond(int y){
        cout<<"Parametrized 2nd Parent class constructor of Multiple Inheritance"<<endl;
        cout<<"y: "<<endl;
      }
};
class MultipleInheritanceChild : public MultipleInheritanceFirst, public MultipleInheritanceSecond{
    public:
      MultipleInheritanceChild(int z){
        cout<<"Parametrized Child class constructor of Multiple Inheritance"<<endl;
        cout<<"z: "<<z<<endl;
      }
};

//-------------------------Multilevel Inheritance:--------------------------------
class MultilevelInheritanceParent{
    public:
      MultilevelInheritanceParent(){
        cout<<"Default Parent class Constructor of Multilevel Inheritance"<<endl;
      }
      MultilevelInheritanceParent(int x){
        cout<<"Parametrized Parent class Constructor of Multilevel Inheritance"<<endl;
        cout<<"x: "<<x<<endl;
      }
};
class MultilevelInheritanceIntermediateParent : public MultilevelInheritanceParent{
    public:  
      MultilevelInheritanceIntermediateParent(){
        cout<<"Default Intermediate Parent class Constructor of Multilevel Inheritance"<<endl;
      }
      MultilevelInheritanceIntermediateParent(int y){
        cout<<"Parametrized Intermediate Parent class Constructor of Multilevel Inheritance"<<endl;
        cout<<"y: "<<y<<endl;
      }
};
class MultilevelInheritanceChild : public MultilevelInheritanceIntermediateParent{
    public: 
      MultilevelInheritanceChild(int z){
        cout<<"Parametrized Child class constructor of Multilevel Inheritance"<<endl;
        cout<<"z: "<<z<<endl;
      }
};

//-------------------------Hierarchical Inheritance:--------------------------------
class HierarchicalInheritanceParent{
    public:
      HierarchicalInheritanceParent(){
        cout<<"Default Parent class constructor of Hierarchical Inheritance"<<endl;
      }
      HierarchicalInheritanceParent(int a){
        cout<<"Parametrized Parent class constructor of Hierarchical Inheritance"<<endl;
        cout<<"a: "<<a<<endl;
      }
};
class HierarchicalInheritanceIntermediateFirst : public HierarchicalInheritanceParent{
    public:
      HierarchicalInheritanceIntermediateFirst(){
        cout<<"Default Fisrt Intermediate Parent class constructor of Hierarchical Inheritance"<<endl;
      }
      HierarchicalInheritanceIntermediateFirst(int b){
        cout<<"Parametrized Fisrt Intermediate Parent class constructor of Hierarchical Inheritance"<<endl;
        cout<<"b: "<<b<<endl;
      }
};
class HierarchicalInheritanceIntermediateSecond : public HierarchicalInheritanceParent{
    public:
      HierarchicalInheritanceIntermediateSecond(){
        cout<<"Default Second Intermediate Parent class constructor of Hierarchical Inheritance"<<endl;
      }
      HierarchicalInheritanceIntermediateSecond(int c){
        cout<<"Parametrized Second Intermediate Parent class constructor of Hierarchical Inheritance"<<endl;
        cout<<"c: "<<c<<endl;
      }
};
class HierarchicalInheritanceChildFirst : public HierarchicalInheritanceIntermediateFirst{
    public: 
      HierarchicalInheritanceChildFirst(int d){
        cout<<"Parametrized Child Class constructor of First Intermediate Parent class of Hierarchical Inheritance"<<endl;
        cout<<"d: "<<d<<endl;
      }
};
class HierarchicalInheritanceChildSecond : public HierarchicalInheritanceIntermediateSecond{
    public: 
      HierarchicalInheritanceChildSecond(int e){
        cout<<"Prametrized Child Class constructor of Second Intermediate Parent class of Hierarchical Inheritance"<<endl;
        cout<<"e: "<<e<<endl;
      }
};

//-------------------------Hybrid Inheritance:--------------------------------
class HybridInheritanceParentFirst{
    public:
      HybridInheritanceParentFirst(){
        cout<<"Default First Parent class Constructor of Hybrid Inheritance"<<endl;
      }
      HybridInheritanceParentFirst(int a){
        cout<<"Parametrized First Parent class Constructor of Hybrid Inheritance"<<endl;
        cout<<"a: "<<a<<endl;
      }

}; 
class HybridInheritanceParentSecond{
    public:
      HybridInheritanceParentSecond(){
        cout<<"Default Second Parent class Constructor of Hybrid Inheritance"<<endl;
      }
      HybridInheritanceParentSecond(int b){
        cout<<"Parametrized Second Parent class Constructor of Hybrid Inheritance"<<endl;
        cout<<"b: "<<b<<endl;
      }
}; 
class HybridInheritanceIntermediateParent : public HybridInheritanceParentFirst{
     public:
       HybridInheritanceIntermediateParent(){
        cout<<"Default Intermediate Parent class Constructor of First Parent class of Hybrid Inheritance"<<endl;
       }
       HybridInheritanceIntermediateParent(int c){
        cout<<"Parametrized Intermediate Parent class Constructor of First Parent class of Hybrid Inheritance"<<endl;
        cout<<"c: "<<c<<endl;
       }
};
class HybridInheritanceChild : public HybridInheritanceIntermediateParent, public HybridInheritanceParentSecond{
    public:
      HybridInheritanceChild(int d){
        cout<<"Parametrized Child class constructor of Second Parent class and Intermediate Parent class of Hybrid Inheritance"<<endl;
        cout<<"d: "<<d<<endl;
      }
};


int main(){

//   SingleInheritanceChild sicobj(8);  // It will only call child class Parametrized Constructor
//   SingleInheritance sipobj(9);      // It will call parent class parametrised constructor

//   MultipleInheritanceChild micobj(10);  // It will only call child class Parametrized Constructor
//   MultipleInheritanceFirst mifobj(12);
//   MultipleInheritanceSecond misobj(14);
  
//   MultilevelInheritanceChild mlicobj(15);  // It will only call child class Parametrized Constructor
//   MultilevelInheritanceIntermediateParent mliipobj(17);
//   MultilevelInheritanceParent mlipobj(19);

  // HierarchicalInheritanceChildFirst hicfobj(21);
  // HierarchicalInheritanceChildSecond hicsobj(23);

  HybridInheritanceChild hyicobj(25);  // It will only call child class Parametrized Constructor
}