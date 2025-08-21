// #include<iostream>
// using namespace std;
// class Node{
//     public:
//         int data;
//         Node* next;
//         Node(int data){
//             this -> data = data;
//             this -> next = NULL;
//         }
//         ~Node(){
//             int value = this -> data;
//             // memory free
//             if(this -> next != NULL){
//                 delete next;
//                 this -> next = NULL;
//             }
//             cout<<"Memory is free for node with value: "<<value<<endl;
//         }
// };

// //pass by reference le rhe h yaha hmlg taki existing memory mein bhi changes kr paye 
// void InsertAtHead(Node* &head, int d){
//     //new node create
//     Node* temp = new Node(d);
//     // temp -> data = d;
//     temp -> next = head;
//     head = temp;
// }

// // ye fn data ko pice mei add krega
// void insertAtTail(Node* &tail, int d){
//     Node* temp = new Node(d);
//     tail -> next = temp;
//     tail = temp;
// }

// void insertAtPosition(Node* &tail,Node* &head, int pos, int d){
//     // agar pehle wle block p push krna ho element to uske liye ye kro
//     if(pos == 1){
//         InsertAtHead(head, d);
//         return;
//     }
//     int cnt = 1;
//     Node* temp = head;
//     while(cnt < pos - 1){
//         temp = temp -> next;
//         cnt++;
//     }

//     // inserting at last position
//     if(temp -> next == NULL){
//         insertAtTail(tail, d);
//         return;
//     }

//     // creating a node to insert data
//     Node* nodeToInsert = new Node(d);
//     nodeToInsert -> next = temp -> next;
//     temp -> next = nodeToInsert;
// }

// void deleteNode(int pos, Node* &head){
//     //deleting first or start node
//     if(pos == 1){
//         Node* temp = head; //kyu ki memory manually li h to delete bi khd hi delete keyword k saath krna hga
//         head = head -> next;
//         temp -> next = NULL;
//         delete temp;
//     }
//     else{
//         // deleting any last or mid element
//         Node* curr = head;
//         Node* prev = NULL;
//         int cnt = 1;
//         while (cnt < pos)
//         {
//             prev = curr;
//             curr = curr -> next;
//             cnt++;
//         }
//         prev -> next = curr -> next;
//         curr -> next = NULL;
//         delete curr;
//     }
// }
// // pass by value yha isliye kr rhe h kyu ki hme real m kch changes nahi laane hai
// void PrintList(Node* head){
//     Node* temp = head; //yha hmlg node ke temp variable mei head ke pass jo address h wo dal rhe
//     while(temp != NULL){
//         cout<< temp -> data <<" ";
//         temp = temp -> next;
//     }
//     cout<<endl;
// }

// int main(){
    // int var;
    // cout<<"Enter the data you want to insert: ";
    // cin>>var;
    // created a new node
    // Node* node1 = new Node(10);
    // cout<<node1 -> data <<endl;
    // cout<<node1 -> next <<endl;

//     // head pointed to node1
//     Node* head = node1;
//     Node* tail = node1;
//     PrintList(head);
    
//     insertAtTail(tail, 12);
//     PrintList(head);
    
//     insertAtTail(tail, 14);
//     PrintList(head);

//     insertAtPosition(tail, head, 3, 16);
//     PrintList(head);

//     cout<<"head: "<<head->data<<endl;
//     cout<<"tail: "<<tail->data<<endl;

//     deleteNode(1, head);
//     PrintList(head);

//     cout<<"head: "<<head->data<<endl;
//     cout<<"tail: "<<tail->data<<endl;

//     return 0;
// }

// another way to print the LL
#include <iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    
    Node(int val){
        this -> val = val;
        this -> next = NULL;
    }
};
void insertAtHead(Node* &head, int val){
    Node* new_node = new Node(val);
    new_node -> next = head;
    head = new_node;
}
void insertAtTail(Node* &head, int val){
    Node* new_node = new Node(val);

    Node* temp = head;//ek temp var bnaya h jo basically hmare first index ko point krega aur iske through hm aage traverse krenge
    while(temp -> next != NULL){ //ye tbhi rukega jb temp ka next part null ho jaega to hme pta chl jaega ki null kha p h fir hm uske bd easily insertion kr skte h
        temp = temp -> next;
    }
    temp -> next = new_node;
    // new_node -> next = NULL; agr ye hm ni bi likhenge to compiler khd smjh NULL assign kr dega
}
void insertAtPosition(Node* &head, int val, int pos){
    if(pos == 1){
        insertAtHead(head, val);
        return;
    }
    Node* new_node = new Node(val);
    Node* temp = head;
    int curr = 0;
    while(curr != pos - 1){ //jb tk hm current position tk na pauch jaye tbtk ye loop chlta rhega
        temp = temp -> next;
        curr++;
    }
    //loop khtm hote hi jo hmara temp hga wo point kr rha hga pos-1 ko
    new_node -> next = temp -> next;
    temp -> next = new_node;
}
void update(Node* &head, int val, int key){
    Node* temp = head;
    int curr = 0;
    while(curr != key){
        temp = temp -> next;
        curr++;
    }
    //temp will be point to the kth node
    temp -> val = val;
}
void deleteAtHead(Node* &head){
    Node* temp = head; //node to be deleted
    head = head -> next;
    free(temp);//ye basically wo memory khali krta h jo pointer occupy krta hai.
}
void deleteAtTail(Node* &head){
    Node* temp = head;
    while (temp -> next -> next != NULL)
    {
        temp = temp -> next;
    }
    // now temp points to second last node.
    Node* curr = temp -> next; //node jo delete hone wla hai
    temp -> next = NULL;
    free(curr);
}
void printList(Node* &head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp -> val<<" "<<temp -> next<<" "<<endl;
        temp = temp -> next;
    }
    cout<<"NULL"<<endl;
}
int main() {
    Node* head =  NULL;
    insertAtHead(head, 2);
    // printList(head);

    insertAtHead(head, 1);
    printList(head);
    
    insertAtTail(head, 3);
    printList(head);

    insertAtPosition(head, 6, 1);
    printList(head);

    update(head, 7, 0);
    printList(head);

    deleteAtHead(head);
    printList(head);

    deleteAtTail(head);
    printList(head);

    return 0;
}
/*
// linked list for insertion of character.
#include <iostream>
using namespace std;
class Node{
    public:
    char val;
    Node* next;
    Node(char val){
        this -> val = val;
        this -> next = NULL;
    }
};
void insertAtHead(Node* &head, char val){
    Node* new_node = new Node(val);
    new_node -> next = head;
    head = new_node;
}
void insertAtTail(Node* &head, char val){
    Node* curr = new Node(val);
    Node* temp = head;
    while(temp -> next != NULL){
        temp = temp -> next;
    }
    temp -> next = curr;
    curr -> next = NULL;
}
void insertAtSpecific(Node* &head, char val, int pos){
    if(pos == 1){
        insertAtHead(head, val);
        return;
    }
    Node* new_node = new Node(val);
    Node* temp = head;
    int curr = 0;
    while(curr != pos -1){
        temp = temp -> next;
        curr++;
    }
    new_node -> next = temp -> next;
    temp -> next = new_node;
}
void deleteAtFirst(Node* &head){
    Node* temp = head;
    head = head -> next;
    free(temp);
}
void deleteAtLast(Node* &head){
    Node* temp = head;
    while(temp -> next -> next != NULL){
        temp = temp -> next;
    }
    Node* curr = temp -> next;
    temp -> next = curr;
    free(curr);
}
void printList(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp -> val<<" "<<temp -> next<<endl;
        temp  = temp -> next;
    }
}
int main()
{
    Node* head = NULL;
    insertAtHead(head, 'B');
    printList(head);
    insertAtHead(head, 'A');
    printList(head);
    
    insertAtTail(head, 'C');
    printList(head);
    
    insertAtSpecific(head, 'D',2);
    printList(head);
    
    deleteAtFirst(head);
    printList(head);
    
    deleteAtLast(head);
    printList(head);

    return 0;
}
*/