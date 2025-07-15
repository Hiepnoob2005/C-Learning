#include <iostream>
using namespace std;
struct ListNode {
   int val;
   ListNode *next;
};
bool check (int n){
   if (n==1 || n==0) return false;
   for (int i(2);i<=sqrt(n);i++){
      if (n%i==0){
         return false;
      }
   }
   return true;
}
ListNode *taoNode (int data){
   ListNode *moi = new ListNode();
   moi ->next = NULL;
   moi = head;
   return moi;
}
void xoadau (ListNode *&head){
   if (head ==NULL){
      return ;
   }
   ListNode *moi = head;
   head = head ->next;
   delete moi;
}
void xoacuoi (ListNode *&head){
   if (head==NULL){
      return ;
   }
   ListNode *p = head,*q=NULL;
   while (p->next!=NULL){
       q=p;
       p= p ->next;
   }
   delete p;
   if (q==NULL){
      head=NULL;
   }
   else {
      q->next=NULL;
   }
}
void xoagiua (ListNode *head){
   ListNode *p = head, *q=NULL;
   int pos=0;
   while (check(p->data)==0){
      pos++;
      q=p;
      p=p->next;
   }
   q ->next = q ->next ->next;
   q=q->next;                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               ```   q`                               
}
int main(){
   int *ptr;
   if (ptr ==nullptr){
      cout<<"toi dep trai";
      cout<<"null";
   }
   // int n;
   // cin>>n;
   // int res=1;
   // int count(0);
   // while (n){
   //  res*=n%10;
   //  n/=10;
   // }
   // count++;
   // while (res>10){
   //  int tmp = res;
   //  res=1;
   //  while (tmp){
   //  res*=tmp%10;
   //  tmp/=10;
   //  }
   // }
   //cout<<res;
}