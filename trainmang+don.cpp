#include <iostream>
#include <cmath>
#include <algorithm>
#include <iomanip>
#include <bits/stdc++.h>
using namespace std;
int lowerbound(int arr[],int l,int r,int x){
    int res=-1;
    while (l<=r){
        int mid=(l+r)/2;
        if (arr[mid]==x){
            res=mid;
            r=mid-1;
        }
        else if (arr[mid]<x){
            l=mid+1;
        }
        else {
            r=mid-1;
        }
        
    }
    return res;
}
int lowerbound2(int arr[],int l,int r,int x){
    int res=-1;
    while (l<=r){
        int mid=(l+r)/2;
        if (arr[mid]==x){
            res=mid;
            l=mid+1;
        }
        else if (arr[mid]<x){
            l=mid+1;
        }
        else {
            r=mid-1;
        }
        
    }
    return res;
}
int searchsonho (int arr[],int l,int r,int x){
    int res= -1;
    while (l<=r){
        int mid=(l+r)/2;
        if (arr[mid]==x){
            res=mid;
            r=mid-1;
        }
        else if (arr[mid]<x){
            l=mid+1;
        }
        else {
            r=mid-1;
        }
    }
    return res;
}
int main(){
    int n,k;
    cin>>n>>k ;
    int arr[n];
    int b[n];
    for (int i(0);i<n;i++){
        cin>>arr[i];
        b[i]=arr[i];
    }
    sort (arr,arr+n);
    for (int i(0);i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int max1=-10000;
    for (int i(0);i<n;i++){
        int pos = lowerbound2(arr,i+1,n,arr[i]+k);
        if (max1<pos){
            max1=pos;
        }
    }
    if (max1==-1){
        cout<<"-1";
        return 0;
    }
    int pos2=-10000;
    for (int i(0);i<n;i++){
        if (b[i]==arr[max1]){
            pos2=i;
        }
    }    
    int pos3;
    int min1=10000;
    for (int i(0);i<n;i++){
        pos3 = searchsonho(arr,i+1,n-1,b[pos2]-k);
        if (pos3!=-1){
            min1=min(min1,pos3);
        }
    }
    for (int i(0);i<n;i++){
        if (b[i]==arr[min1]){
            min1=i;
            break;
        }
    }
    cout<<pos2-min1;
    //cout<<max1;

    // int dp[n];
    // for (int i(0);i<n;i++){
    //     cin>>arr[i];
    //     if (i==0){
    //         dp[i]=arr[i];
    //     }
    //     else {
    //         dp[i]=dp[i-1]+arr[i];
    //     }
    //     cout<<dp[i]<<" "<<endl;
    // }
    // int min1;
    // // for (int i(0);i<n;i++){
    // //     if (arr[i]==k){
    // //         min1=1;
    // //     }
    // // }
    // for (int i(0);i<n;i++){
    //      if (dp[i]==k){
    //         min1=i;
    //         }
    // }
    // for (int i(0);i<n;i++){    
    //     int pos = lowerbound(dp,i+1,n+1,k+dp[i]);
    //     if (pos!=-1){
    //         if (min1>pos-i){
    //         min1=pos-i;
     
    //         }
    //     }
    // }
    // cout<<min1;
 


}