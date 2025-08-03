#include<iostream>
using namespace std;

struct Node{
  int data;
  Node* prev;
  Node* next;
  Node(int val):data(val),prev(nullptr),next(nullptr){}
};

class DoubleLinkedList{
 private:
  Node* head;
  Node* tail;

 public:
  DoubleLinkedList():head(nullptr),tail(nullptr){}

  //头部插入
  void insertFront(int val){
    Node*  newNode = new Node(val);
    newNode->next =head;
    if(head)head->prev = newNode;
    head = newNode;
    if(!tail)tail=newNode;
  }
  //尾部插入
  void insertBack(int val){
    Node * newNode = new Node(val);
    newNode->prev = tail;
    if(tail)tail->next=newNode;
    tail=newNode;
    if(!head)head=newNode;
  }
  //删除指定值
  void deleteValue(int val){
    Node* cur = head;
    while(cur){
      if(cur->data == val){
        if(cur->prev) cur->prev->next=cur->next;
        else head=cur->next;
        if(cur->next)cur->next->prev=cur->prev;
        else tail=cur->prev;
        delete cur;
        return;
      }
      cur=cur->next;
    }
  }

  Node* find(int val){
    Node* cur= head;
    while(cur){
      if(cur->data==val) return cur;
      cur=cur->next;
    }
    return nullptr;
  }

  void printForward(){
    Node* cur = head;
    while(cur){
      cout<<cur->data<< " ";
      cur=cur->next;
    }
    cout<< endl;
  }

  void printBackward(){
    Node* cur = tail;
    while(cur){
      cout<<cur->data<< " ";
      cur=cur->prev;
    }
    cout<< endl;
  }


  ~DoubleLinkedList(){
    Node* cur =head;
    while(cur){
      Node* temp = cur;
      cur= cur->next;
      delete temp;
    }
  }
};



int main(){
  DoubleLinkedList list;
  list.insertBack(1);
  list.insertBack(2);
  list.insertFront(0);
  list.printForward(); // 输出: 0 1 2
  list.printBackward(); // 输出: 2 1 0

  list.deleteValue(1);
  list.printForward(); // 输出: 0 2

  if(list.find(2))cout<<"Found 2"<<endl;
  else cout<<"Not Found 2" <<endl;
  return 0;
}
