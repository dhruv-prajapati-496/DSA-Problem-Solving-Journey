/*
Count Nodes Smaller Than the Previous Node
Problem: Given a singly linked list, count how many nodes have a value strictly smaller than the value of the node immediately before them. The head has no previous node, so it is never counted.

You may use your own Node class (data, next) and build the list manually.

Constraints:

0 ≤ number of nodes ≤ 10⁵
-10⁹ ≤ node value ≤ 10⁹

Examples:

5 → 3 → 8 → 2 → 2 → 9 → answer is 2 (3 < 5 and 2 < 8; the second 2 is equal, so it is not counted)
1 → 2 → 3 → answer is 0
7 → answer is 0
Empty list → answer is 0

Restrictions:

Expected time: O(n). Expected auxiliary space: O(1).
Do not copy the list into an array or vector. Traverse it directly using pointers.
Free all nodes properly at the end (destructor or cleanup).
*/
#include<iostream>
#include<string>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int val){
        data = val;
        next = NULL;
    }
};
class List{
    Node* head;
    Node* tail;
    public: 
    List(){
        head = tail = NULL;
    }

    void push_back(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
            return;
        }
        else{
            tail->next = newNode;
            tail = newNode;
        }
    }

    void printLL(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->data<<" -> ";
            temp = temp->next;
        }
        cout<<"NULL";
    }
    int NodesSmallerThanPreviousNode(){
        Node* temp = head;
        if(head == NULL){
            return 0;
        }
        int count = 0;
        while(temp->next != NULL){
            Node* nextNode = temp->next;
            if(temp->data > nextNode->data){
                count++;
            }
            temp = nextNode;
        }
        return count;
    }

    ~List(){
        Node* temp = head;
        while(temp != nullptr){
            Node* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
        head = tail = nullptr;
    }
};

int main(){
    cout<<"Enter Linked List Size: ";
    int n; cin>>n;
    if(n>0) cout<<"Enter Linked list elements: ";
    List mylist;
    for(int i = 0; i<n; i++){
        int val; cin>>val;
        mylist.push_back(val);
    }
    cout<<"Result: "<<mylist.NodesSmallerThanPreviousNode();
    return 0;
}