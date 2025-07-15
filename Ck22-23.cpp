#include <iostream>
#include <cmath>
#include <iomanip>
#include <map>
#include <vector>
#include <array>
#include <set>
#include <cstring>
#include <string>
#include <algorithm>
using namespace std;
struct Node {
    int val;
    Node *next;
};
struct ListNode {
    char data;
    ListNode *next;
};
char *tostring(ListNode *head){
    ListNode *size=head;
    int dem(0);
    while (size!=NULL){
        dem++;
        size = size->next;
    }
    char *luumang = new int[dem];
    luumang[dem]='\0';
    int tmp(0);
    for (int i(0);i<dem;i++){
        luumang[i]=head ->data;
        head = head ->next;
    }
    return luumang;
}
// Node *getkthnodetail(Node *head,int k){
//     Node *size = head;
//     int n(0);
//     while (size!=NULL){
//         n++;
//         size = size->next;
//     }
//     int posdelete = n-k+1;
//     Node *before = head;
//     for (int i(0);i<posdelete;i++){
//         before = before ->next;
//     }
// }
// int dqpascal (int n,int k){
//     if (k==0 || k==n ) return 1;
//     return dqpascal(n-1,k-1)+dqpascal(n-1,k);
// }
// int main(){
//     int n;
//     cin>>n;
//     int **mat= new int*[n];
     
//     for (int i(0);i<n;i++){
//         mat[i] = new int[i];
//         for (int k=0;k<=i;k++){
//             cout<<dqpascal(i,k)<<" ";
//         }
//         cout<<endl;
//     }
// }