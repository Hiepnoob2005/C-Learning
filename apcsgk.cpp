#include <iostream>
using namespace std;
struct Node{
    int val;
    Node *next;
};
Node *taoNode(int data){
    Node *tmp = new Node();
    tmp->val = data;
    tmp ->next =NULL;
    return tmp;
}
void display(Node *head){
    while (head!=NULL){
        cout<<head->val<<" ";
        head = head->next;
    }
}
void xoadau(Node *&head){
    if (head==NULL) return;
    Node *tmp = head;
    head  = head ->next;
    delete tmp;
}
void swap(Node *&head){
    Node *tmp = head;
    int min=10000;
    while (tmp!=NULL){
        if (min>tmp->val){
            min = tmp->val;
        }
        tmp = tmp->next;
    }
    Node *nodemin = taoNode(min);
    Node *res =head;
    while (res!=NULL){
        if (res->val ==min){
            swap(head ->val,res->val);
            break;
        } 
        res = res->next;
    }
    display(head);
}
void greaterNode(Node *head){
    Node *tmp = head;
    while (tmp!=NULL){
        Node *chay = tmp;
        Node *luu;
        while (chay ->next!=NULL){
            if (chay ->next ->val >tmp->val){
                cout<<chay->next->val<<" ";
                break;
            }
            else chay = chay ->next;
        }
        if (chay ->next==NULL) cout<<"null"<<" ";
        tmp = tmp->next;
    }
}
bool check(int n){
    if (n%2==0) return true;
    return false;
}
void oddlfevenr(Node *head){
    Node *odd = taoNode(0);
    Node *tmpodd=odd;
    Node *even = taoNode(0);
    Node *tmpeven=even;
    Node *tmp=head;
    while (tmp!=NULL){
        if (check(tmp->val)){
            tmpeven ->next = taoNode(tmp->val);
            tmpeven = tmpeven ->next;
        }
        else {
            tmpodd ->next = taoNode(tmp->val);
            tmpodd = tmpodd ->next;
        }
        tmp = tmp ->next;
    }
    
    tmpodd ->next = even ->next;
    Node *res = odd ->next;
    display(res);
    // Giải phóng các node trong danh sách odd
//     Node* tmpoddList = odd->next;
//     while (tmpoddList != NULL) {
//     Node* temp = tmpoddList;
//     tmpoddList = tmpoddList->next;
//     delete temp;
// }

// // Giải phóng các node trong danh sách even
//     Node* tmpevenList = even->next;
//     while (tmpevenList != NULL) {
//     Node* temp1 = tmpevenList;
//     tmpevenList = tmpevenList->next;
//     delete temp1;
// }

}
// void palindrome(Node *head){
//     Node *slow = head;
//     Node *fast = head;
//     while (fast ->next ->next !=NULL){

//     }
// }
bool palindrome(Node *head){
    Node *fast = head;
    Node *slow = head;
    while (fast ->next ->next !=NULL){
        fast = fast ->next ->next;
        slow = slow ->next;
    }
    Node *curr = slow, *next = slow,*pre=NULL;
    while (curr!=NULL){
        next = next ->next;
        curr ->next = pre;
        pre = curr;
        curr =next;
    }
    while (head!=NULL){
        if (pre->val != head ->val) return false;
        pre = pre ->next;
        head = head ->next;
    }
    return true;
}
void themcuoinode(Node *&head,int data){
    Node *moi = taoNode(data);
    if (head==NULL){
        head = moi;
    }
    else {
        Node *tmp = head;
        while (tmp->next!=NULL){
            tmp = tmp->next;
        }
        tmp->next = moi;
    }
}
void splitevenodd (Node *&head,Node *&odd){
    Node *tmp2 = odd;
    Node *even = head ->next;
    Node *tmp = even;
    while (even!=NULL && even ->next!=NULL){
        tmp2 ->next = tmp2 ->next ->next;
        even ->next = even->next ->next;
        tmp2 = tmp2 ->next;
        even = even ->next;
    }
    tmp2 ->next = NULL;
    odd = head->next;
    head = tmp;
    // display(odd);
    // cout<<endl;
    // display(tmp);
}
Node* mergerll (Node *&head, Node *&odd){
    Node *merge;
    if (head==NULL){
        merge = odd;
        return merge;
    }
    if (odd==NULL){
        merge = head;
        return merge;
    }
    if (head ->val > odd ->val){
        merge = odd;
        odd = odd ->next;
    }
    else {
        merge = head;
        head = head ->next;
    }
    Node* temp = merge;
    while (head!=NULL && odd!=NULL){
        if (odd->val <head ->val){
            temp ->next = odd;
            temp = temp ->next;
            odd = odd ->next;
            
        }
        else {
            temp ->next = head;
            temp = temp ->next;
            head = head ->next;
        }
    }
    if (head !=NULL){
        temp ->next = head;
    }
    if (odd !=NULL){
        temp ->next = odd;
    }
    return merge;
}
void xoadau1(Node *&head){
    if (head==NULL) return;
    Node *dau = head;
    head = head ->next;
    delete dau;
}
void xoaNode (Node *&head,int x){
    if (head==NULL) return;
    Node *tmp = head;
    Node *xoa = tmp->next;
    while (tmp->next!=NULL){
        if (tmp->next->val== x){
            xoa = tmp ->next;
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
    while (tmp2->next!=NULL){
        if (mark[tmp2->next->val]==1) {
            xoaNode(head1,tmp2->next->val);
            xoaNode(head2,tmp2->next->val);
        }
        else tmp2 = tmp2 ->next;
    }
    if (mark[head1->val]==1 ){
        // xoadau1(head2);
        xoadau1(head1);
        // tmp2 = tmp2 ->next;
    }
}
int main(){
    cout<<"HELLO WORLD";
//     Node *head=taoNode(0);
//     head ->next = taoNode(27);
//    // Node *odd = taoNode(1);
//     themcuoinode(head,74);
//     themcuoinode(head,6);
//     themcuoinode(head,27);
//     themcuoinode(head,56);
//     themcuoinode(head,27);
//     themcuoinode(head,83);
//     // Node *res = mergerll(head,odd);
//     // display(res);
//     // display(head);
//     // cout<<endl;
//     Node *odd=head;
//     Node *even = head;
//     splitevenodd(head,odd);
//     // display(head);
//     // cout<<endl;
//     // display(odd);
//     removesamenode(head,odd);
//     display(head);
//     cout<<endl;
//     display(odd);
    //cout<<endl;
    // display(head);
    // cout<<endl;
    // display(odd);
    // if (palindrome(head)) cout<<"yes";
    // else cout<<"no";
    // oddlfevenr(head);
    // greaterNode(head);
}