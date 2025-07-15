#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
bool cmp(pair<int, int> a, pair<int, int> b)
{
    return a.second < b.second;
}
bool cmp2(pair<int, int> a, pair<int, int> b)
{
    if (a.second != b.second)
    {
        return a.second > b.second;
    }
    else
    {
        return a.first < b.first;
    }
}
bool cmp3(pair<int, int> a, pair<int, int> b)
{
    return a.second > b.second;
}
int arr[10000000];
int main()
{
    map<int, int> mp;
    int n;
    cin >> n;
    int arr[n];
    for (int i(0); i < n; i++)
    {
        cin >> arr[i];
        mp[arr[i]]++;
    }
    vector<pair<int, int>> v;
    for (int i(0); i < n; i++)
    {
        v.push_back({arr[i], mp[arr[i]]});
    }
    stable_sort(v.begin(), v.end(), cmp3);
    for (auto x : v)
    {
        while (mp[x.first] != 0)
        {
            cout << x.first << " ";
            mp[x.first]--;
        }
    }
    /* sort (v.begin(),v.end() ,cmp2);
     for (auto x: v){
         cout<<x.first<<" ";
     }
     /*int n,k; cin>>n;
     int l=1e9,r=0;
     for (int i(0);i<n;i++){
         int x; cin>>x;
         arr[x]=1;
         l=min(l,x );
         r=max(r,x );
     }
     int count(0);
     for (int i=l;i<=r;i++){
         if (arr[i]==0){
             count++;
         }
     }
     cout<<count;
    /* sort (arr+1,arr+n,greater<int>());
     int sum(0);
     for (int i(0);i<n;i++){
         if (i<=k){
             sum+=arr[i];
         }
         else sum-=arr[i];
     }
     cout<<sum;
    /* pair <int,int> a[n];
     for (int i(0);i<n;i++){
         cin>>a[i].first>>a[i ].second;
     }
    sort (a,a+n);
     int time(0);
     for (int i(0);i<n;i++){
         time = max(a[i].first,time)+a[i].second;
     }
     cout<<time;
     /*int res(1);
     sort (a,a+n,cmp);
     int max1=a[0].second;
     for (int i(1);i<n;i++){
         if (a[i].first>max1){
             res++;
             max1=a[i].second;
         }
     }
     cout<<res;*/
}