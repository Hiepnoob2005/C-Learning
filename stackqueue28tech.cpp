#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
#include <stack>
#include <queue>
using namespace std;

// bool check (string s){
//     stack <char> st;
//     for (char x:s){
//         if (x=='('||x=='{'||x=='[') st.push(x);
//         else {
//             if (st.empty()){
//                 return false;
//             }
//             if (!check(st.top(),x)) return false;
//             st.pop();
//         }
//     }
//     if (st.empty()) return true;
//     else return false;
// }
// void trungto(string s){
//     stack <int> st;
//     for (int i=0;i<s.size();i++){
//         if (isdigit())
//     }
// }
// bool check (char s,char t){
//     return (s=='('&&t==')'||s=='{'&&t=='}'||s==)
// }
void solonhon(int arr[],int n){
    int barr[n];
    stack <int> st;
    for (int i=0;i<n;i++){
        if (st.empty()){
            st.push(i);
        }
        else {
            while (!st.empty() && arr[st.top()]<arr[i]){
                barr[st.top()] = arr[i];
                st.pop();
            }
            st.push(i);
        }
    }
    while (!st.empty()){
        barr[st.top()]=-1;
        st.pop();
    }
    for (int i=0;i<n;i++){
        cout<<barr[i]<<" ";
    }
}
void stb1 (int n){
    vector <int> v;
    stack <int> st;
    while (n--){
        string s;
        cin>>s;
        if (s=="push"){
            int x;
            cin>>x;
            st.push(x);
        }
        else if (s=="print"){
            if (st.empty()){
                cout<<"none";
            }
            else cout<<st.top();
        }
        else {
            if (!st.empty())
                st.pop();
        }

    }
}
//priority-queue
//priority_queue <int> pq
//priority_queue <int,vector<int>,greater<int>> pq
void hdut(){
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
}
struct video { //our data
    char* title;
    char category[5];
    int quantity;
};

// struct Stack {
//     video * s;
//     int top;
//     int n;
// }; //array
struct node {
    video data;
    node* pNext; //a pointer to the next node
};
struct Stacklinkedlist {
    node *top;
};
bool Isstackempty(Stacklinkedlist s){
    if (s.top ==NULL) return true;
    return false;
}
bool isstackfull (Stacklinkedlist s){
    return false;
}
int Push(Stacklinkedlist &s, const video&data){
    node *newnode = new node();
    if (s.top ==NULL) return 0;
    newnode ->data = data;
    newnode ->pNext = s.top;
    s.top = newnode;
    return 1;
}
int Pop(Stacklinkedlist &s,video &data){
    if (s.top==NULL) return 0;
    node *xoa = s.top;
    data = xoa->data;
    s.top = s.top->pNext;
    delete xoa;
    return 1;
}
int Top (Stacklinkedlist s, video &data){
    if (Isstackempty(s)) return 0;
    data = s.top->data;
    return 1;
}
struct Node {
    video *S;
    // int n;
    // int front;
    // int tail;
    node *next;
};
struct Queue {
    Node *Front;
    Node *Rear;
};
bool Isqueueempty(Queue s){
    if (s.Front ==NULL)return true;
    return false;
}
bool Isqueuefull (Queue s){
    return false;
}
int Enqueue(Queue& s,const video& data){
    Node *moi = new Node();
    moi -> S = data;
    moi->next =NULL;
    if (Isqueueempty(s)==NULL){
        s.Front = s.Rear = moi;
    }
    else {
        s.Rear ->next = moi;
        s.Rear = moi;
    }
    //addtail
}
int Dequeue(Queue& s, video& data){
    //removehead
    if (Isqueueempty(s)) return 0;
    Node *xoa = new Node();
    xoa = s.Front;
    data = xoa->data;
    s.Front = s.Front->next;
    delete xoa;
    return 1;
}
int First (Queue s,video &data){
    if (s.Front == NULL) return 0;
    data = s.Front->data;
    return 1;
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    solonhon(arr,n);
    // string s;
    // cin>>s;
    // if (check(s)){
    //     cout<<"yes";
    // }
    // else {
    //     cout<<"no";
    // }
    //stack
    //push là thêm 1 phần tử vào đỉnh ngăn xếp, pop là xóa 1 ptu khỏi đỉnh ngăn xếp
    // string s;
    // cin>>s;
    // stack <char> st;
    // for (char x:s){
    //     if (x=='('){
    //         st.push(x);
    //     }
    //     else {
    //         if (st.empty()){
    //             cout<<"Sai"; 
    //             return 0;
    //         }
    //         st.pop();
    //     }
    // }
    // if (st.empty()){
    //     cout<<"YES";
    // }
    // else {
    //     cout<<"NO";
    // }
    //queue
    //FIFO: push: thêm vào cuối pop xóa phần tử đầu
    queue <long long> q;
    q.push(6);
    q.push(8);
    vector <long long> lp;
    while (1){
        long long dinh = q.front();
        q.pop();
        lp.push_back(dinh);
        if (lp.size()==1000) break;
        q.push(dinh*10+6);
        q.push(dinh*10+8);
    }
}