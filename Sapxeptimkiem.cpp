#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
bool search(int arr[], int n, int x)
{
    for (int i(0); i < n; i++)
    {
        if (arr[i] == x)
        {
            return true;
        }
    }
    return false;
}
bool binarysearch(int arr[], int n, int x)
{
    int l(0), r = n - 1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (arr[mid] == x)
        {
            return true;
        }
        else if (arr[mid] < x)
        {
            l = mid + 1;
        }
        else
            r = mid - 1;
    }
    return false;
}
int firstpos(int arr[], int n, int x)
{
    int res = -1;
    int l(0), r = n - 1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (arr[mid] == x)
        {
            res = mid;
            r = mid - 1;
        }
        else if (arr[mid] < x)
        {
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    return res;
}
int lastpos(int arr[], int n, int x)
{
    int res = -1;
    int l(0), r(n - 1);
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (arr[mid] == x)
        {
            res = mid;
            l = mid + 1;
        }
        else if (arr[mid] > x)
        {
            r = mid - 1;
        }
        else
            l = mid + 1;
    }
    return res;
}
int firstpos2(int arr[], int n, int x)
{
    int res = -1;
    int l(0), r = (n - 1);
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (arr[mid] >= x)
        {
            res = mid;
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    return res;
}
int lastpos2(int arr[], int l, int r, int x)
{
    int res = -1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (arr[mid] < x)
        {
            res = mid;
            l = mid + 1;
        }
        else
            r = mid - 1;
    }
    return res;
} // tìm tổng < hơn k
int firstpos2(int arr[], int l, int r, int x)
{
    int res = -1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (arr[mid] > x)
        {
            res = mid;
            r = mid - 1;
        }
        else
            l = mid + 1;
    }
    return res;
} // tìm tổng >k
int firstpos3(int arr[], int l, int r, int x)
{
    int res = -1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (arr[mid] == x)
        {
            res = mid;
            r = mid - 1;
        }
        else if (arr[mid] > x)
        {
            r = mid - 1;
        }
        else
            l = mid + 1;
    }
    return res;
}
int lastpos3(int arr[], int l, int r, int x)
{
    int res = -1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (arr[mid] == x)
        {
            res = mid;
            l = mid + 1;
        }
        else if (arr[mid] > x)
        {
            r = mid - 1;
        }
        else
            l = mid + 1;
    }
    return res;
} // tìm tổng =k
// lowerbound : tìm vị trí đầu tiên >=x trong mảng ,vector tăng dần
// upperbound : tìm vị trí đầu tiên >x trong mảng ,vector tăng dần
// nếu ko tìm thấy trả về phần tử v.end và cuối mảng a+n
//  số nhỏ nhất > arr[i]
bool laro(pair<int, int> a, pair<int, int> b)
{
    return a.second < b.second;
}
int lastpos4(int a[], int l, int r, int x)
{
    int res = -1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (a[mid] <= x)
        {
            res = mid;
            l = mid + 1;
        }
        else
            r = mid - 1;
    }
    return res;
}
int main()
{
    int n, k;
    cin >> n >> k;
    int arr[n];
    for (int i(0); i < n; i++)
    {
        cin >> arr[i];
    }
    sort(arr, arr + n);
    int count(0);
    int l(0), r = n - 1;
    while (l <= r)
    {
        if (arr[l] + arr[r] > k)
        {
            count++;
            r--;
        }
        else
        {
            count++;
            l++, r--;
        }
    }
    cout << count;
    /* for (int i(1);i<n;i++){
         if (arr[i]!=arr[i-1]){
             count++;
         }
     }
     cout<<count;
   /*  int n,k; cin>>n>>k;
     int arr[n];
     for (int i(0);i<n;i++){
         cin>>arr[i];
     }
     sort(arr,arr+n);
     int r=n,count(0),count2(0);
     for (int i(0);i<n&&arr[i]<=k/2;i++){
         r=lastpos4(arr,i+1,r-1,k-arr[i]);
         if (r!=-1){
             count++;
         }
     }
     cout<<count<<endl;
     count2+=count+n-count*2;
     cout<<count2;
    /* int barr[n];
     for (int i(0);i<n;i++){
         cin>>arr[i];
         barr[i]=arr[i];
     }
     sort (arr,arr+n);
     for (int i(0);i<n;i++){
         auto res= upper_bound(barr,barr+n,arr[i]);
         if (res==barr+n){
             cout<<"_ ";
         }
         else cout<<barr[*res]<<" ";

     }
   //  int x; cin>>x;
    // int arr[n];
    /* pair <int,int> a[n];
    // set <int> se;
     for (int i(0);i<n;i++){
         cin>>a[i].first;
         a[i].second=i;
         //se.insert(arr[i]);
     }
     sort(a,a+n);
     int barr[n];
     int j(0);
     for (int i(0);i<n;i++){
         while (j<n&&a[j].first==a[i].first){
             j++;}
         if (j<n){
             barr[a[i].second]=a[j].first;
         }
         else barr[a[i].second]=-1;
     }
     for (int i(0);i<n;i++){
         if (barr[i]==-1){
             cout<<" _ ";
         }
         else cout<<barr[i]<<" ";
     }
    /* int count(1);
     int max1=a[0].second;
     for (auto x:a){
         cout<<x.first<<" "<<x.second;
     }
    /* for (int i(1);i<n;i++){
         if (a[i].first>max1){
             count++;
             max1=a[i].second;
         }
     }
     cout<<count;
    /* int res(1);
     for (int i(1);i<n;i++){
         if (arr[i]-arr[i-1]<=x){
             continue;
         }
         else res++;
     }
     cout<<res;
    /* for (int i(0);i<n-1;i++){
         int r= firstpos2(arr,i+1,n-1,x);
         if (r!=-1) {count+=n-r;}
     }
    /* auto it=lower_bound(arr,arr+n,x);
     auto it2=upper_bound(arr,arr+n,x);
     auto it3=se.lower_bound(x);
     int dis= distance(se.begin(),it3);
     int cs2=it2-arr;
     int chiso= it-arr;
     if (chiso!=n){
         cout<<chiso;
     }
     else {
         cout<<-1;
     }
     cout<<endl;
     if (cs2!=n){
         cout<<cs2;
     }
     else cout<<-1;
   /*  for (int i(0);i<n;i++){
         int r=lastpos2(arr,i+1,n-1, x-arr[i]);
         if (r>i)
         {
             count+=(r-i);
         }
     }
     cout<<count;
    /* cout<<firstpos(arr,n,x);
     cout<<endl;
     cout<<lastpos(arr,n,x);*/
    /*   if (binarysearch(arr,n,x)){
           cout<<"yes";
       }
       else {
           cout<<"no";
       }*/
    return 0;
}