#include <iostream>
#include <bits/stdc++.h>
struct Node {
    int val;
    Node *next;
};
struct Linkedlist{
    Node *head;
};
void init (Linkedlist &l){
    l.head=NULL;
}
Node *taoNode (int data){
    Node *tmp = new Node();
    tmp ->next = NULL;
    tmp ->val = data;
    return tmp;
}
void display (Node *head){
    while (head!=NULL){
        cout<<head->val<<" ";
        head = head ->next;
    }
}
bool search (Node *head,int x){
    while (head !=NULL){
        if (head ->val ==x){
            return true;
        }
        head = head ->next;
    }
    return false;
}
bool checkempty(Node *head){
    if (head==NULL){
        return true;
    }
    return false;
}
int size (Node *head){
    int size(0);
    while (head !=NULL){
        size++;
        head = head ->next;
    }
    return size;
}
void addhead (Node *&head,int val){
    Node *moi = taoNode(val);
    if (head ==NULL){
        head = moi;
    }
    else {
    moi ->next = head;
    head=moi;
    }
}
void addtail (Node *&head,int val){
    Node *tail = taoNode(val);
    if (head==NULL){
        head = tail;
    }
    else {
    Node *tmp = head;
    while (tmp->next !=NULL){
        tmp = tmp->next;
    }
    tmp ->next = tail;
    }
}
void themgiua(Node *&head,int val,int pos){
    int size = size(head);
    if (pos<1 || pos>size+1){
        cout<<"Nhap lai";
        return;
    }
    else {
        if (pos==1){
            addhead(head,val);
        }
        else if (pos==size+1){
            addtail(head,val);
        }
        else {
            Node *moi = taoNode(val);
            Node *tmp = head;
            for (int i(1);i<=pos-2;i++){
                tmp = tmp ->next;
            }
            moi ->next = tmp->next;
            tmp ->next = moi;
        }
    }
}

bool isprime (int n){
    if (n==0||n==1) return false;
    for (int i(2);i<=sqrt(n);i++){
        if (n%i==0){
            return false;
        }
    }
    return true;
}
void deletehead (Linkedlist &l){
    if (l.head==NULL){
        return;
    }
    Node *res= l.head->next;
    delete l.head;
    l.head = res;
}
void delNode (Linklist &l,int val){
    if (l.head==NULL){
        return;
    }
    else {
        while (isprime(l.head->val)){
            deletehead(l);
            if (l.head ==NULL){
                return;
            }
        }
        Node *curr = l.head;
        Node *tmp = l.head ->next;
        while (curr ->next !=NULL){
            if (isprime(curr->next->val)){
                tmp = curr->next;
                curr->next = curr->next->next;
                delete tmp;
            }
            else {
                cur = cur->next;
            }
        }
    }
}
void xoadau (Node *&head){
    if (head==NULL){
        return;
    }
    Node *tmp = head;
    head = head ->next;
    delete tmp;
}
void xoacuoi (Node *&head){
    if (head ==NULL) {
        cout<<"DSLK không có gì để xóa";
        return;
    }
    Node *p = head,*q=NULL;
    while (p->next!=NULL){
        q = p;
        p = p->next;
    }
    delete p;
    if (q==NULL) head=NULL;
    else {
        q->next=NULL;        
    }
}
void xoagiua(Node *&head,int pos){
    if (head==NULL){
        cout<<"Không có gì để xóa";
        return;
    }
    else {
        if (pos==1){
            xoadau(head);
        }
        else if (pos==size(xoacuoi)){
            xoacuoi(head);
        }
        else {
            Node *tmp=head;
            for (int i(0);i<pos-1;i++){
                tmp = tmp->next;
            }
            Node *xoa = tmp->next;
            tmp ->next = tmp->next->next;
            delete xoa;
        }
    }
}
Node *duplicate (Node *head){
    Node *tmp = head;
    while (tmp!=NULL && tmp ->next!=NULL){
        if (tmp->val == tmp->next->val){
            tmp->next = tmp ->next ->next;
        }
        else {
            tmp = tmp->next;
        }
    }
    return head;
}
Node *duplicatelevel2 (Node *head){
    Node *tmp = head;
    while (tmp!=NULL){
        Node *chay = tmp;
        while (chay ->next!=NULL){
            if (chay ->next ->val == tmp ->val){
                chay ->next = chay ->next ->next;
            }
            else {
                chay = chay ->next;
            }
        }
        tmp = tmp->next;
    }
    return head;
}
//add tail remove head
void xoaNode (Node *&head,int x){
    if (head==NULL) return;
    Node *tmp = head;
    while (tmp->next!=NULL){
        if (tmp->next->val== x){
            Node *xoa = tmp ->next;
            tmp ->next = tmp->next->next;
            delete xoa;
        }
        else {
            tmp = tmp ->next;
        }
    }
}
void removesamenode (Node *&head1, Node *&head2){
    int mark[10000]={0};
    Node *tmp = head1;
    while (tmp!=NULL){
        mark[tmp->val]=1;
        tmp = tmp ->next;
    }
    Node *tmp2 = head2;
    while (tmp2 !=NULL){
        if (mark[tmp2->val]==1) {
            xoaNode(head1,tmp2->val);
            xoaNode(head2,tmp2->val);
        }
    }
}
int main(){
    Node *head = NULL;
    while (1)
}