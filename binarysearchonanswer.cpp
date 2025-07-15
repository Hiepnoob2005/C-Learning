#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
int lastpos(int arr[],int l,int r,int x){
    int res(-1);
    while (l<=r){
        int mid = (l+r)/2;
        if (arr[mid]<=x){
            res=mid;
            l=mid+1;
        }
        else r=mid-1;
    }
    return res;
}
int firstposonanswer(int a[],int n,int mid,int x){
    int count(0);
    for (int i(0);i<n;i++){
        count+=mid/a[i];
    }
    if (count>=x){
        return 1;
    }
    else {
        return 0;
    }
}
int firstpos2(int n,int x,int y,int mid){
    int count(0);
    count+=(mid/x)+(mid/y);
    if (count>=n){
        return 1;
    } 
    else return 0;
}
int main(){
    /*int a,b,n;
    cin>>a>>b>>n;
   int l(0),r=max(a,b)*n;
    int res(0);
    while (l<=r){
        int mid=(l+r)/2;
        int x=mid/a;
        int y=mid/b;
        if (x*y>=n){
            res=mid;
            r=mid-1;
        }
        else {
            l=mid+1;
        }
    }
    cout<<res;

    /*int n,x,y;
    cin>>n>>x>>y;
    int arr[n];
   /* for (int i(0);i<n;i++){
        cin>>arr[i];
    }*/
   int n,x,y;
   cin>>n>>x>>y;
    int l(0),r=min(x,y)*n;
    int res(0);
    while (l<=r){
        int mid =(l+r)/2;
        if (firstpos2(n-1,x,y,mid)){
            res=mid;
            r=mid-1;
        }
        else {
            l=mid+1;;
        }
    }
    cout<<res+min(x,y);
   /* int n,t;
    cin>>n>>t ;
    int arr[n];
    for (int i(0);i<n;i++){
        cin>>arr[i];
    }
    int res(0);
    int l(0),r=*min_element(arr,arr+n)*t;
    while (l<=r){
        int mid=(l+r)/2;
        if (firstpos(arr,n,mid,t)){
            res=mid;
            r=mid-1;
        }
        else {
            l=mid+1;
        }
    }
    cout<<res;
 /*   int n,k; 
    cin>>n>>k;
    multiset<int> se;
    int arr[n];
    int barr[k ];
    for (int i(0);i<n;i++){
        int x; cin>>x;
        se.insert(x);
    }
    for (int i(0);i<n;i++){
        int x; cin>>x;
        auto it = se.upper_bound(x);
        if (it != se.begin()){
            --it;
            cout<<*it<<endl;
            se.erase(it);
        }
        else cout<<-1;

    }
  
        
    */
}