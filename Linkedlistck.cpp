#include <iostream>
#include <bits/stdc++.h>
using namespace std;
struct Node {
    int val;
    Node *next;
};
struct Linkedlist{
    Node *head;
};
Node *taoNode (int x){
    Node *moi = new Node();
    moi ->val = x;
    moi ->next =NULL;
    return moi;
}
void deletehead(Node *&head){
    if (head==NULL) return;
    Node *xoa = head;
    head = head ->next;
    delete xoa;
}
void xoaNode (Node *&head,int x){
    Node *tmp = head;
    Node * xoa = head ->next;
    while (head->val==x){
        deletehead(head);
        if (head==NULL) return;
    }
    while (tmp ->next!=NULL){
        if (tmp ->next ->val==x){
            xoa = tmp ->next;
            tmp ->next = tmp ->next ->next;
            delete xoa;
        }
        else {
            tmp = tmp ->next;
        }
    }
}
void removeduplicate (Node *&head){
    Node *tmp = head;
    while (tmp !=NULL){
        Node *tmp2  = tmp;
        while (tmp2 ->next !=NULL){
            if (tmp2 ->next->val == tmp->val){
                tmp2 ->next = tmp2->next ->next;
            }
            else {
                tmp2 = tmp2 ->next;
            }
        }
        tmp = tmp->next;
    }
}
void display(Node *head){
    while (head!=NULL){
        cout<<head ->val <<" ";
        head = head ->next;
    }
}
void addtail (Node *&head,int x){
    Node *tail =taoNode(x);
    Node *tmp = head;
    while (tmp->next !=NULL){
        tmp = tmp ->next;
    }
    tmp ->next = tail;
}
void insertevennum (Node *&head){
    Node *size = head;
    int solw(0);
    while (size!=NULL){
        solw++;
        size = size->next;
    }
    cout<<solw<<endl;
    Node *even = taoNode(0);
    Node *tmp = even;
    int x = 1;
    while (tmp!=NULL&&x<=solw){
        int t =x;
        Node *moi = taoNode(t*2);
        tmp ->next = moi;
        tmp = tmp ->next;
        x++;
    }
    Node *pre = even ->next;
    Node *res = pre;
    Node *first = head;
    while (res!=NULL){
        Node *tmp = res ->next;
        Node *tmp2 = first ->next;
        res ->next = first;
        first ->next = tmp;
        first = tmp2;
        res = tmp;
    }
    display(pre);
}
void sortlist (Node *&head,int x){
    Node *chen = taoNode(x);
    Node *tmp = head;
    if (tmp->val>x){
        chen ->next = head;
        display(chen);
    }
    while (tmp->next!=NULL && tmp->next->val <x){
        tmp = tmp ->next;
    }
    if (tmp->next ==NULL) {
        cout<<"dcmm";
        return;
    }
    chen ->next = tmp ->next;
    tmp ->next =chen;
    display(head);

}
void lldp (Node *head){
    Node *tmp = head;
    int sum=tmp->val;
    Node *res = taoNode(0);
    Node *chay =res;
    while (tmp->next!=NULL){
        Node *tong = taoNode(sum);
        chay ->next = tong;
        sum+=tmp->next->val;
        tmp = tmp ->next;
        chay = chay ->next;
    }
    chay ->next = taoNode(sum);
    display(res->next);
}
void ll (Node *&head){
    if (head==NULL) return;
    ll(head->next);
    cout<<head->data<<" ";
}
int main(){
    Node *head = taoNode(1);
    addtail(head,2);
    addtail(head,2);
    addtail(head,4);
    addtail(head,2);
    addtail(head,6);
    lldp(head);
    // Node *head = taoNode(10);
    // addtail(head,20);
    // addtail(head,30);
    // addtail(head,40);
    // addtail(head,50);
    // addtail(head,60);
    // int x;
    // cin>>x;
    // sortlist(head,x);
    //insertevennum(head);
}