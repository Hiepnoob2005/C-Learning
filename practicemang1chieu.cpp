#include <iostream>
#include <cmath>
#include <algorithm>
#include <iomanip>
#include <bits/stdc++.h>
using namespace std;
void themphantu (int arr[],int n,int idx,int x){
    if (idx>=0 && idx<=n){
        for (int i=n;i>idx;i--){
        arr[i]=arr[i-1];
        arr[idx]=x;
        n++;
        }
    }
}
void xoaphantu (int arr[],int n,int idx){
    
    if (idx>=0 && idx<n){
        for (int i=idx;i<n-1;i++){
        arr[i]=arr[i+1];
        n--;
        }
    }
}
int cnt[10000000];
int hop[1000000];
int giao[1000000];
int main(){
    int n;
    cin>>n;
    int arr[n];
    int mark[n]={0};
    for (int i(0);i<n;i++){
        cin>>arr[i];
    }
    for (int i(0);i<n;i++){
        int tansuat(1);
        if (mark[i]==0){
        for (int j=i+1;j<n;j++){
            if (arr[i]==arr[j]){
                tansuat++;
                mark[j]=1;
            }
        }
        cout<<arr[i]<<" "<<tansuat<<endl;
        }
    }
    // int n,k;
    // cin>>n>>k;
    // int arr[n];
    // for (int i(0);i<n;i++){
    //     cin>>arr[i];
    // }
    // long long sum=0;
    // for (int i(0);i<k;i++){
    //     sum+=arr[i];
    // }
    // long res = sum, pos=0;
    // for (int i(1);i<=n-k;i++){
    //     sum=sum -arr[i-1]+arr[i+k-1];
    //     if (sum>res){
    //         sum=res;
    //         pos=i;
    //     }
    // }
    // nt n,m;
    // cin>>n>>m;
    // for (int i(0);i<n;i++){
    //     int x; cin>>x;
    //     // cnt[x]=-1;
    //     hop[x]=1;
    //     giao[x]=1;
    // }
    // for (int i(0);i<m;i++){
    //     int x; 
    //     cin>>x;
    //     if (giao[x]==1){
    //         giao[x]=2;
    //     }
    //     hop[x]=1;
        // if (cnt[x]==-1){
        //     cnt[x]=2;
        // }
        // cnt[x]=1;
    // for (int i(0);i<100000;i++){
    //     if ()
    // }
    //Them phan tu vào mảng, xóa phần tử 
    //MẢNG CỘNG DỒN
    // int n;
    // cin>>n;
    // int arr[n];
    // int dp[n];
    // for (int i(0);i<n;i++){
    //     cin>>arr[i];
    //     if (i==0){
    //         dp[i]=arr[i];
    //     }
    //     else {
    //         dp[i]=dp[i-1]+arr[i];
    //     }
    // }
    // int q; cin>>q;
    // while (q--){
    //     int l,r;
    //     cin>>l>>r;
    //     l--;r--;
    //     if (l==0){
    //         cout<<dp[r];
    //     }
    //     else {
    //         cout<<dp[r]-dp[l-1];
    //     }
    // }
}