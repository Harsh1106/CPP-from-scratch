/*
Constructor Handling in Inharitance:

  1. For default Constructor:  
       * When default constructor recides within parent and child class both and if we create an object of child class then both constructor will be activated and the parent class constructor will be given the 1st priority.
  
  2. For parametrized constructor: 
       * When parametrized constuctor recides within parent and child class both and if we create an object of child class then it will call its own parametrized constructor only. But the child class object always searches for the default constructor within parent class at first. So, parent class must have a default default constructor if the child class has any parametrized constructor. 

       * We need to create an object of parent class saparately to activate the parametrized constructor of parent class.  
*/


#include <iostream>
using namespace std;
//===========================DEFAULT CONSTRUCTOR=============================== 
//--------------------------Single Inheritance:-------------------------------- 
class SingleInheritance{
    public:
      SingleInheritance(){
        cout<<"Parent Class constructor of Single Inheritance"<<endl;
      }
};
class SingleInheritanceChild : public SingleInheritance{
    public:
      SingleInheritanceChild(){
        cout<<"Child class constructor of Single Inheritance"<<endl;
      }
};

//-------------------------Multiple Inheritance:--------------------------------
class MultipleInheritanceFirst{
    public:
      MultipleInheritanceFirst(){
        cout<<"1st Parent class constructor of Multiple Inheritance"<<endl;
      }
}; 
class MultipleInheritanceSecond{
    public:
      MultipleInheritanceSecond(){
        cout<<"2nd Parent class constructor of Multiple Inheritance"<<endl;
      }
};
class MultipleInheritanceChild : public MultipleInheritanceFirst, public MultipleInheritanceSecond{
  // Order of calling of class depends upon the order of parent class written after child class.
    public:
      MultipleInheritanceChild(){
        cout<<"Child class constructor of Multiple Inheritance"<<endl;
      }
};

//-------------------------Multilevel Inheritance:--------------------------------
class MultilevelInheritanceParent{
    public:
      MultilevelInheritanceParent(){
        cout<<"Parent class constructor of Multilevel Inheritance"<<endl;
      }
};
class MultilevelInheritaceIntermediateParent : public MultilevelInheritanceParent{
    public:  
      MultilevelInheritaceIntermediateParent(){
        cout<<"Intermediate Parent constructor class of Multilevel Inheritance"<<endl;
      }
};
class MultilevelInheritanceChild : public MultilevelInheritaceIntermediateParent{
    public: 
      MultilevelInheritanceChild(){
        cout<<"Child class constructor of Multilevel Inheritance"<<endl;
      }
};

//-------------------------Hierarchical Inheritance:--------------------------------
class HierarchicalInheritanceParent{
    public:
      HierarchicalInheritanceParent(){
        cout<<"Parent class constructor of Hierarchical Inheritance"<<endl;
      }
};
class HierarchicalInheritanceIntermediateFirst : public HierarchicalInheritanceParent{
    public:
      HierarchicalInheritanceIntermediateFirst(){
        cout<<"Fisrt Intermediate Parent class constructor of Hierarchical Inheritance"<<endl;
      }
};
class HierarchicalInheritanceIntermediateSecond : public HierarchicalInheritanceParent{
    public:
      HierarchicalInheritanceIntermediateSecond(){
        cout<<"Second Intermediate Parent class constructor of Hierarchical Inheritance"<<endl;
      }
};
class HierarchicalInheritanceChildFirst : public HierarchicalInheritanceIntermediateFirst{
    public: 
      HierarchicalInheritanceChildFirst(){
        cout<<"Child Class constructor of First Intermediate Parent class of Hierarchical Inheritance"<<endl;
      }
};
class HierarchicalInheritanceChildSecond : public HierarchicalInheritanceIntermediateSecond{
    public: 
      HierarchicalInheritanceChildSecond(){
        cout<<"Child Class constructor of Second Intermediate Parent class of Hierarchical Inheritance"<<endl;
      }
};

//-------------------------Hybrid Inheritance:--------------------------------
class HybridInheritanceParentFirst{
    public:
      HybridInheritanceParentFirst(){
        cout<<"First Parent class constructor of Hybrid Inheritance"<<endl;
      }
}; 
class HybridInheritanceParentSecond{
    public:
      HybridInheritanceParentSecond(){
        cout<<"Second Parent class constructor of Hybrid Inheritance"<<endl;
      }
}; 
class HybridInheritanceIntermediateParent : public HybridInheritanceParentFirst{
     public:
       HybridInheritanceIntermediateParent(){
        cout<<"Intermediate Parent class constructor of First Parent class of Hybrid Inheritance"<<endl;
       }
};
class HybridInheritanceChild : public HybridInheritanceParentSecond, public HybridInheritanceIntermediateParent{
    public:
      HybridInheritanceChild(){
        cout<<"Child class constructor of Second Parent class and Intermediate Parent class of Hybrid Inheritance"<<endl;
      }
};


int main(){
  //SingleInheritanceChild sicobj;

  // MultipleInheritanceChild micobj;
  
  // MultilevelInheritanceChild mlicobj;

  // HierarchicalInheritanceChildFirst hicfobj;
  // HierarchicalInheritanceChildSecond hicsobj;

  HybridInheritanceChild hyicobj;
}