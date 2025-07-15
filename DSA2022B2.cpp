#include <iostream>
#include <cmath>
using namespace std;
void sangLeftRight(int l,int r){
    bool nt[r-l+1];
    for (int i=0;i<=r-l;i++){
        nt[i]=true;
    }
    for (int i=2;i<=sqrt(r);i++){
        for (int j = max(i*i,(l+i-1/i*i));j<=r;j+=i){
            nt[j-l]=false;
        }
    }
    for (int i = max(l,2);i<=r;i++){
        if (nt[i-l]){
            cout<<i<<" ";
        }
    }
} //(L+i-1/i)*i
//sàng từ 0 ->10^9 
//T-prime từ left ->rigth Lưu ys: sqrt(l)*sqrt(l)!= l ->sqrt(l)++
bool nt[10000000];
void sangsolon(){
    for (int i=0;i<10000000;i++){
        nt[i]=true;
    }
    nt[0]=nt[1]=false;
    for (int i=2;i<=sqrt(1000000);i++){
            if (nt[i]){
                for (int j=i*i;j<=1000000;j+=i){
                    nt[j]=false;
                }
            }
        
    }
}
int p[1000000];
void sangbiendoi(){
    for (int i=1;i<=1000000;i++){
        p[i]=i;
    }
    for (int i=2;i<=sqrt(1000000);i++){
        if (p[i]==i){
            for (int j =i*i;j<=1000000;j+=i){
                if (p[j]==j){
                    p[j]=i;
                }
            }
        }
    }
}
int legendre(int n,int k){
    int res =0;
    for (int i=k;i<=n;i*=k){
        res = res + n/i;
    }
    return res;
}
//nếu p là số nt, 2^p-1 cũng là số thì (2^p -1) * 2^(p-1) là số hh
long long mangsohoanhao[100];

bool nthoanhao(int n){
    for (int i=2;i<=sqrt(n);i++){
        if (n%i==0) return false;
    }
    return n>1;
}
void sohoanhao(){
    int size=0;
    for (int p=1;p<=32;p++){
        if (nthoanhao(p)){
            int tmp = pow(2,p)-1;
            if (nthoanhao(tmp)){
                mangsohoanhao[size] = (long long)1*tmp*pow(2,p-1);
                ++size;
            }
        }
    }
}
long long ucln (long long a, long long b){
    while (b){
        int temp = a%b;
        a = b;
        b = temp;
    }
    return a;
}
//tính tích các ước của n = n^ (số nghiệm dương /2) đúng vs mọi th
long long bcnn (long long a,long long b){
    return a / ucln(a,b)*b;
}
void sonchuso(int x,int y,int z,int n){
    int bcnnhat = bcnn(x,bcnn(y,z));
    int res = (pow(10,n-1)+bcnnhat-1)/bcnnhat *bcnnhat;
    if (res<=pow(10,n))
    cout<<res;
    else {
        cout<<"sai";
    }
}
int phieuler[1000000];
void sangeuler(){
    for (int i=1;i<1000000;i++){
        phieuler[i]=i;
    }
    for (int i=2;i<=sqrt(1000000);i++){
        if (phieuler[i]==i){ //i là số nto
            phieuler[i]=i-1;
            for (int j = i*i;j<=1000000;j+=i){
                phieuler[j]=phieuler[j]-phieuler[j]/i;
            }
        }
    }
}
int main(){
    sohoanhao();
    int k;
    cin>>k;
    for (int i=0;i<=99;i++){
        if (k==mangsohoanhao[i]){
            cout<<"YES";
            return 0;
        }
    }
    cout<<"NO";
}