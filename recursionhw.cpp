#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int factorial(int n){
    if (n==1) return 1;
    return n*factorial(n-1);
}
int fibonacci(int n){
    if (n==1) return 0;    
    if (n==2) return 1;
    return fibonacci(n-1)+fibonacci(n-2);
}
int sumdigits(int n){
    if (n==0) return 0;
    return n%10 + sumdigits(n/10);
}
int GCD (int a,int b){
    if (b==0) return a;
    return GCD(b,a%b);
}
int power(int a,int n){
    if (n==0) return 1;
    return a * power(a,n-1);
}
int binarysearch(const int arr[],int first,int last,int x){
    if (first>last) return -1;
    int mid = (first+last)/2;
    if (arr[mid]==x) return mid;
    if (arr[mid]<x) return binarysearch (arr,mid+1,last,x);
    return binarysearch(arr,first,mid-1,x);
    
}
int sumarray(int arr[],int n){
    if (n==0) return arr[0];
    return arr[n]+sumarray(arr,n-1);
}
int res;
int maxelement(int arr[],int n){
    if (n==1) return arr[0];
    if (arr[n-1]>maxelement(arr,n-1)){
        return arr[n-1];
    }
    return maxelement(arr,n-1);
    
}
int tohop(int n,int k){
    if (k==0 || k==n) return 1;
    else return tohop(n-1,k-1)+tohop(n-1,k);
}
void PrintPascalTriangle(int rows){
    for (int i=0;i<rows;i++){
        for (int k=0;k<=i;k++){
            cout<<tohop(i,k)<<" ";
        }
        cout<<endl;
    }
}
bool isprime(int n,int divisor = 2){
    if (divisor > sqrt(n)) return true;
    if (n%divisor==0) return false;
    return isprime(n,divisor+1);
}
int sumeven(int arr[],int n){
    if (n==-1) return 0;
    if (arr[n]%2==0) return arr[n]+sumeven(arr,n-1);
    else return sumeven(arr,n-1);
}
bool IsValid(char* str, int left, int right){
    if (str[left]=='(' && str[right]!=')') return false;
    if (left<=right)
    return IsValid(str,left+1,right-1);
    return true;
}
int x[100];
bool used[100];
// int n, k;
void sub(int arr[],int n,int k,int i){
    for (int j=1;j<=n;j++){
        if (used[j]==false){
            x[i]=j;
            used[j]=true;
            if (i==k){
                for (int u=1;u<=k;u++){
                    cout<<arr[x[u]]<<" ";
                }
                cout<<endl;
            }
            else {
                sub(arr,n,k,i+1);
            }
            used[j]=false;
        }
    }
}
void k_Permute(int arr[], int n, int k){
    sub(arr,n,k,1);
}
bool IsPalindrome(const char* str, int start, int end){
    if (str[start]!=str[end]) return false;
    if (start<=end){
        return IsPalindrome(str,start+1,end-1);
    }
    return true;
}
void ReverseString(char str[], int start, int end){
    if (start>end) return;
    swap(str[start],str[end]);
    return ReverseString(str,start+1,end-1);
}
struct node {
    int data;
    node *next;
};
int ListLen(node *l){
    if (l==NULL) return 0;
    else return 1 + ListLen(l->next);
}
node *head;
node *ReverseList(node *lst){
    if (lst==NULL || lst->next==NULL){
        return lst;
    }
    node *newhead=ReverseList(lst->next);
    node *front = lst ->next;
    front ->next = lst;
    lst->next =NULL;
    return newhead;
}
bool IsIncreased (node *lst){
    if (lst==NULL) return false;
    if (lst ->next ==NULL) return true;
    if (lst->data >= lst ->next->data) return false;
    return IsIncreased(lst->next);
}
int main(){
    node *head = new node;  // Tạo node đầu tiên
    head->data = 1;
    head->next = new node;  // Tạo node thứ hai
    head->next->data = 2;
    head->next->next = new node;  // Tạo node thứ ba
    head->next->next->data = 3;
    head->next->next->next = nullptr;  // Node cuối cùng có con trỏ nullptr

    // Gọi hàm ListLen để tính độ dài danh sách
    int length = ListLen(head);

    // In ra độ dài danh sách
    cout << "Length of the list: " << length << endl;

    // Giải phóng bộ nhớ đã cấp phát
    delete head->next->next;
    delete head->next;
    delete head;

    // char s[200];
    // cin.getline(s,200);
    // cout<<strlen(s)<<endl;
    // ReverseString(s,0,strlen(s)-1);
    // for (int i=0;i<strlen(s);i++){
    //     cout<<s[i];
    // }
    // int n;
    // int k;
    // cin>>n>>k;
    // int arr[n+1];
    // for (int i=1;i<=n;i++){
    //     cin>>arr[i];
    // }
    // k_Permute(arr,n,k);
    // int n;
    // cin>>n;
    // char *s = new char[100];
    // for (int i=0;i<n;i++){
    //     cin>>s[i];
    // }
    // cout<<IsValid(s,0,n-1);
    // int n;
    // cin>>n;
    // int arr[n];
    // for (int i=0;i<n;i++){
    //     cin>>arr[i];
    // }
    // cout<<sumeven(arr,n-1);
    // cout<<isprime(n);
    // // PrintPascalTriangle(n);
    // res = -1000;
    // // int x;
    // // cin>>x;
    // int arr[n];
    // for (int i = 0;i<n;i++){
    //     cin>>arr[i];
    // }
    // cout<<maxelement(arr,n);
    // cout<<binarysearch(arr,0,n-1,x);
    // int n;
    // cin>>n;
    // int m;
    // cin>>m;
    // cout<<power(n,m);
}