#include<iostream>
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
      void push_front(int val){
        // create a new node
        Node* newNode = new Node(val); // this new node has data as val and next as null
        // check if its the first node
        if(head == NULL){
            head = tail = newNode;
             cout<<"first Node added succesfully!\n";
            return;            
        }
        newNode->next = head;
        head = newNode;
        cout<<"Added the node succesfully!\n";
      }
      void pop_front(){
        if(head == NULL){
          cout<<"the linked list is already empty!\n";
          return;
        }
        Node* temp = head;
        head = head -> next;
        delete temp;
      }
      void pop_back(){
         if(head == NULL){
          cout<<"the linked list is already empty!\n";
          return;
        }
        if(head -> next == NULL){
          delete head;
          head = NULL;
          return;
        }
        Node* temp = head;
        while(temp ->next ->next != NULL){
          temp = temp ->next;
        }
        Node* toDel = temp ->next;
        temp->next = NULL;
        delete toDel;

      }
      void print_LL(){
        Node* temp = head;
        while(temp != NULL){
          cout<<temp->data<<" ";
          temp = temp ->next;
        } cout<<endl;
      }
};
int main(){
  List ll;
  ll.push_front(1);
  ll.push_front(2);
  ll.push_front(3);
  ll.print_LL();
  return 0;
}