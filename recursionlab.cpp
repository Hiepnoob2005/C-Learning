#include <bits/stdc++.h>
using namespace std;
bool b5(int n){
    if (n==0){
        return true;
    }
    if (n%2!=0){
        return false;
    }
    return b5(n/10);
}
int sum=0;
void b6 (int a, int b,int divisor){
    if (divisor>min(a,b)) return;
    if (a%divisor ==0 && b %divisor==0){
        sum+=divisor;
    }
    b6(a,b,divisor+1);
}
int b8 (int n){
    if (n<10) return n;
    if (n>9) return sum;
    sum = sum*10+n%10;
    return b8(n/10);
    
}
string b9(string s){
    if (s==""){
        return "";
    }
    int length = s.size()-1;
    return s[length]+b9(s.substr(0,length)); 
}
void b10 (int n){
    if (n==0) return;
    b10(n/2);
    cout<<n%2;
}
int x[100];
bool used[100];
void b13 (int arr[],int n,int i,int k){
    for (int j=x[i-1]+1;j<=n-k+i;j++){
            x[i]=j;
            if (i==k){
                for (int u=1;u<=k;u++){
                    cout<<arr[x[u]-1];
                }
                cout<<endl;
            }
            else b13(arr,n,i+1,k);
        
    }
}
void b14(int arr[],int n,int i){
    for (int j=0;j<n;j++){
        if (used[j]==false){
            x[i]=j;
            used[j]=true;
            if (i==n-1){
                for (int u=0;u<n;u++){
                    cout<<arr[x[u]];
                }
                cout<<endl;
            }
            else b14(arr,n,i+1);
            used[j]=false;
        }
    }
}
string worddic[100];
string tmp;
bool check(string s){
    for (int i=0;i<5;i++){
        if (s==worddic[i]){
            return true;
        }
    }
    return false;
}

vector<string> resb15;
string s;
void b15(int i){
    for (int j=i;j<s.size();j++){
        tmp +=s[j];
        if (tmp.size()<s.size()&&check(tmp)){
            resb15.push_back(tmp);
        }
        else b15(j);
        tmp.pop_back(); 
    }
}
int main(){
    tmp ="";
    cin>>s;
    worddic[0]="algorithm";
    worddic[1]="data";
    worddic[2]="and";
    worddic[3]="structure";
    b15(0);
    for (string s:resb15){
        cout<<s<<" ";
    }
//     int n;
//     cin>>n;
//     // int k;
//     // cin>>k;
//     int arr[100];
//    // x[0]=0;
//     for (int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     b14(arr,n,0);
    // b10(n);
}