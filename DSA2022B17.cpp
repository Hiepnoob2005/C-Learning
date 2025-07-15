#include <bits/stdc++.h>
using namespace std;
//binary on answer
bool check (int arr[],int n,int t,int x){
    int ans = 0;
    for (int i=0;i<n;i++){
        ans += x/arr[i];
    }
    return ans>=t;
}
bool khucgo (int arr[],int n,int t,int x){
    int ans = 0;
    for (int i=0;i<n;i++){
        ans += max(0,arr[i]-x);
    }
    return ans>=t;
}
bool b68(int arr[],int n,int val,int k){
    int sum = 0;
    int cnt = 0;
    for (int i=0;i<n;i++){
        if (arr[i]>val) return false;
        sum+=arr[i];
        if (sum>val){
            cnt++;
            sum = arr[i];
        }
        if (cnt>k) return false;
    }
    ++cnt;
    return cnt<=k;
}
bool train68(int arr[],int n,int val,int k){
    int cnt = 0;
    int sum = 0;
    for (int i=0;i<n;i++){
        if (arr[i]>val) return false;
        sum+=arr[i];
        if (sum>val){
            cnt++;
            sum = arr[i];
        }
        if (cnt>k) return false;
    }
    ++cnt; //tập con cuối
    return cnt<=k;
}
int b43(int arr[],int n,int l){
    sort (arr,arr+n);
    int res = max(l-arr[n-1],arr[0]);
    for (int i=1;i<n;i++){
        res = max(arr[i]-arr[i-1],res);
    }
    return res;
}
int b46(int arr[],int n,int barr[],int m){
    sort (arr,arr+n);
    sort (barr,barr+m);
    int count=0;
    int i=0;
    int j=0;
    while (i<n&&j<m){
        if (arr[i]==barr[j]){
            count++;
            i++;j++;
        }
        if (arr[i]>barr[j]){
            j++;
        }
        else {
            i++;
        }
    }
    return count;
}
int main(){
    int n;
    cin>>n;
    int k;
    cin>>k;
    int arr[n];
    int left=-1000;
    int right = 0;
    for (int i=0;i<n;i++){
        cin>>arr[i];
        right+=arr[i];
        left = max(left,arr[i]);
    }
    cout<<1.0*b43(arr,n,k)/2;
    // int res = -1;
    // while (left<=right){
    //     int mid =  (left+right)/2;
    //     if (b68(arr,n,mid,k)){
    //         res = mid;
    //         right = mid-1;
    //     }
    //     else {
    //         left = mid+1;
    //     }
    // }
    // cout<<res;
    // // int n;
    // cin>>n;
    // int t;
    // cin>>t;
    // int left = 0;
    // int arr[n];
    // int right = 1000000;
    // int res = -1;
    // for (int i=0;i<n;i++){
    //     cin>>arr[i];
    // }
    // while (left<=right){
    //     int mid = (left+right)/2;
    //     if (khucgo(arr,n,t,mid)){
    //         res = mid;
    //         left = mid+1;
    //     }
    //     else {
    //         right = mid-1;
    //     }
    // }
    // cout<<res;
}