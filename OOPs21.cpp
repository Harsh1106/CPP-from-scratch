/*
Passing Parameter from child class parametrized constructor into parent class parametrized :
  
  * We can pass the data from child class parametrized contructor into parent class parametrized constructor. So, that the child class object can activate the parent class parametrized contructor also.

  * In this case we don't need to create parent class object seperately and also don't need to create default constructor within the parent class.

*/

#include <iostream>
using namespace std;
//--------------------------Single Inheritance:--------------------------------
class SingleInheritance{
    public:
      SingleInheritance(int x){
        cout<<"Parametrized Parent Class constructor of Single Inheritance"<<endl;
        cout<<"x: "<<x<<endl;
      }
};
class SingleInheritanceChild : public SingleInheritance{
    public:
      SingleInheritanceChild(int y, int z) : SingleInheritance(y){
        cout<<"Parametrized Child class constructor of Single Inheritance"<<endl;
        cout<<"y: "<<y<<endl;
        cout<<"z: "<<z<<endl;
      }
};

//-------------------------Multiple Inheritance:--------------------------------
class MultipleInheritanceFirst{
    public:
      MultipleInheritanceFirst(int a){
        cout<<"parametrised 1st Parent class constructor of Multiple Inheritance"<<endl;
        cout<<"a: "<<a<<endl;
      }
}; 
class MultipleInheritanceSecond{
    public:
      MultipleInheritanceSecond(int b, int c){
        cout<<"Parametrized 2nd Parent class constructor of Multiple Inheritance"<<endl;
        cout<<"a: "<<b<<endl;
        cout<<"c: "<<c<<endl;
      }
};
class MultipleInheritanceChild : public MultipleInheritanceFirst, public MultipleInheritanceSecond{
    public:
      MultipleInheritanceChild(int d, int e, int f):MultipleInheritanceFirst(e), MultipleInheritanceSecond(e, f){
        cout<<"Parametrized Child class constructor of Multiple Inheritance"<<endl;
        cout<<"d: "<<d<<endl;
        cout<<"e: "<<e<<endl;
        cout<<"f: "<<f<<endl;
      }
};

//-------------------------Multilevel Inheritance:--------------------------------
class MultilevelInheritanceParent{
    public:
      MultilevelInheritanceParent(int a){
        cout<<"Parametrized Parent class Constructor of Multilevel Inheritance"<<endl;
        cout<<"a: "<<a<<endl;
      }
};
class MultilevelInheritanceIntermediateParent : public MultilevelInheritanceParent{
    public:  
      MultilevelInheritanceIntermediateParent(int b, int c):MultilevelInheritanceParent(b){
        cout<<"Parametrized Intermediate Parent class Constructor of Multilevel Inheritance"<<endl;
        cout<<"b: "<<b<<endl;
        cout<<"c: "<<c<<endl;
      }
};
class MultilevelInheritanceChild : public MultilevelInheritanceIntermediateParent{
    public: 
      MultilevelInheritanceChild(int d, int e, int f):MultilevelInheritanceIntermediateParent(e,f){
        cout<<"Parametrized Child class constructor of Multilevel Inheritance"<<endl;
        cout<<"d: "<<d<<endl;
        cout<<"e: "<<e<<endl;
        cout<<"f: "<<f<<endl;
      }
};

//-------------------------Hierarchical Inheritance:--------------------------------
class HierarchicalInheritanceParent{
    public:
      HierarchicalInheritanceParent(int a){
        cout<<"Parametrized Parent class constructor of Hierarchical Inheritance"<<endl;
        cout<<"a: "<<a<<endl;
      }
};
class HierarchicalInheritanceIntermediateFirst : public HierarchicalInheritanceParent{
    public:
      HierarchicalInheritanceIntermediateFirst(int b, int c):HierarchicalInheritanceParent(b){
        cout<<"Parametrized Fisrt Intermediate Parent class constructor of Hierarchical Inheritance"<<endl;
        cout<<"b: "<<b<<endl;
        cout<<"c: "<<c<<endl;
      }
};
class HierarchicalInheritanceIntermediateSecond : public HierarchicalInheritanceParent{
    public:
      HierarchicalInheritanceIntermediateSecond(int d, int e):HierarchicalInheritanceParent(d){
        cout<<"Parametrized Second Intermediate Parent class constructor of Hierarchical Inheritance"<<endl;
        cout<<"d: "<<d<<endl;
        cout<<"e: "<<e<<endl;
      }
};
class HierarchicalInheritanceChildFirst : public HierarchicalInheritanceIntermediateFirst{
    public: 
      HierarchicalInheritanceChildFirst(int f, int g, int h):HierarchicalInheritanceIntermediateFirst(f, g){
        cout<<"Parametrized Child Class constructor of First Intermediate Parent class of Hierarchical Inheritance"<<endl;
        cout<<"f: "<<f<<endl;
        cout<<"g: "<<g<<endl;
        cout<<"h: "<<h<<endl;
      }
};
class HierarchicalInheritanceChildSecond : public HierarchicalInheritanceIntermediateSecond{
    public: 
      HierarchicalInheritanceChildSecond(int i, int j, int k):HierarchicalInheritanceIntermediateSecond(i, j){
        cout<<"Prametrized Child Class constructor of Second Intermediate Parent class of Hierarchical Inheritance"<<endl;
        cout<<"i: "<<i<<endl;
        cout<<"j: "<<j<<endl;
        cout<<"k: "<<k<<endl;
      }
};

//-------------------------Hybrid Inheritance:--------------------------------
class HybridInheritanceParentFirst{
    public:
      HybridInheritanceParentFirst(int a){
        cout<<"Parametrized First Parent class Constructor of Hybrid Inheritance"<<endl;
        cout<<"a: "<<a<<endl;
      }
}; 
class HybridInheritanceParentSecond{
    public:
      HybridInheritanceParentSecond(int b){
        cout<<"Parametrized Second Parent class Constructor of Hybrid Inheritance"<<endl;
        cout<<"b: "<<b<<endl;
      }
}; 
class HybridInheritanceIntermediateParent : public HybridInheritanceParentFirst{
     public:
       HybridInheritanceIntermediateParent(int c, int d):HybridInheritanceParentFirst(c){
        cout<<"Parametrized Intermediate Parent class Constructor of First Parent class of Hybrid Inheritance"<<endl;
        cout<<"c: "<<c<<endl;
        cout<<"d: "<<d<<endl;
       }
};
class HybridInheritanceChild : public HybridInheritanceIntermediateParent, public HybridInheritanceParentSecond{
    public:
      HybridInheritanceChild(int e, int f, int g):HybridInheritanceIntermediateParent(e, f), HybridInheritanceParentSecond(g){
        cout<<"Parametrized Child class constructor of Second Parent class and Intermediate Parent class of Hybrid Inheritance"<<endl;
        cout<<"e: "<<e<<endl;
        cout<<"f: "<<f<<endl;
        cout<<"g: "<<g<<endl;
      }
};


int main(){
    // SingleInheritanceChild(1, 2);

    // MultipleInheritanceChild(1, 2, 3);

    // MultilevelInheritanceChild(1, 2, 3);

    // HierarchicalInheritanceChildFirst(1, 2, 3);
    // HierarchicalInheritanceChildSecond(4, 5, 6);

    HybridInheritanceChild(1, 2, 3);
}