#include <iostream>
#include <stack>
#include <queue>
#include <cmath>
using namespace std;
struct Node {
    int x;
    Node *next;
};
struct List {
    Node*head;
};
void init (List &l){
    l.head=NULL;
}
struct Stack{
    Node *pStack;
    void push(int x);
    bool pop(int &x);
    bool empty();
    //int top();
    bool top(int &x);
};
Node *taoNode(int val){
    Node *moi = new Node();
    moi ->x = val;
    moi ->next = NULL;
    return moi;
}
void Stack::push(int x){
    Node *moi=taoNode(x);
    moi -> next = pStack;
    pStack = moi;
}
bool Stack::pop(int &data){
    if (pStack==NULL) return false;
    else {

        Node *tmp = pStack;
        data = tmp ->x;
        pStack = pStack ->next;
        delete tmp;
        return true;
    }
}
bool Stack::empty(){
    if (pStack==NULL) return true;
    else return false;
}
bool Stack::top(int &data){
    if (pStack==NULL) return false;
    else data = pStack ->x;
    return true ;
}
// int Stack::top(){
//     if (Stack::empty()) return 0;
//     else {
//         return pStack->x;
        
//     }
// }
struct Queue {
    Node *qfront,*qrear;
    void enqueue(Node* &qQFront, Node* &qQRear, int x);
    bool dequeue(Node* &qQFront, Node* &qQRear, int &x);
    bool empty();
    bool front(int &x);

};
bool Queue::empty(){
    if (qfront==NULL) return true;
    else return false;
}
void Queue::enqueue(Node *&qQFront,Node *&qQRear,int val){
    Node *moi= taoNode(val);
    if (qQFront==NULL){
        qQFront = qQRear= moi;
        return;
    }
    qQRear ->next = moi;
    qQRear = moi;
}
bool Queue::dequeue(Node *&qQFront,Node *&qQRear,int &val){
    if (qQFront==NULL){
        cout<<"Không xóa dc";
        return false;
    }
    Node *temp = qQFront;
    val = qQFront ->x;
    qQFront = qQFront ->next;
    if (qQFront ==NULL) qQRear =NULL;
    delete temp;
    return true;
}
bool Queue::front(int &x){
    
}
int main(){

    Queue test;
    test.enqueue(,,10);
    test.enqueue(,,20);
    // Stack test;
    // test.push(10);
    // test.push(20);
    // test.push(30);
    // int y;
    // if (test.top(y)) cout<<y<<endl;
    // int x;
    // test.pop(x);
    // test.pop(x);
    // if (test.top(x)) cout<<x<<endl;
}