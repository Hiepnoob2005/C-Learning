#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
int dx[4] = {-1,0,0,1}; // hàng //chung cạnh
int dy[4]={0,-1,1,0}; //cột
int a[100][100];
int n,m;

void loang (int i,int j){
    a[i][j]=0;
    for (int k(0);k<4;k++){
        int i1=i+dx[k];
        int j1=j+dy[k];
        if (i1>=0&&i1<n&&j1>=0&&j1<m&&a[i1][j1]==1){
            
            loang(i1,j1);
        }
    }
}
void dosth(){
    
}
int main()
{
    cout<<1400

// {cin>>n>>m;
//     // int arr[n][m];
//     // int count(0);
//      for (int i(0);i<n;i++){
//          for (int j(0);j<m;j++){
//              cin>>a[i][j];
//          }
//      }
//      int count(0);
//       for (int i(0);i<n;i++){
//          for (int j(0);j<m;j++){
//             if (a[i][j]==1){
//                 loang(i,j);
//                 count++;
//             }
//          }
//      }
//      cout<<count;

    //cout<<cos((M_PI));
    // int n,k;
    // cin>>n>>k ;
    // int arr[n];
    // for (int i(0);i<n;i++){
    //     cin>>arr[i];
    // }
    // int count=arr[0];
    // sort (arr+1,arr+n,greater<int>());
    // for (int i(1);i<n;i++){
    //     if (i<=k){
    //         count+=arr[i];
    //     }
    //     else count-=arr[i];
    // }

    // cout<<count;
   /* for (int i(0);i<n;i++){
        count+=max(0,arr[i]-i);
    }
    
    cout<<count;
    /*int n, k;
    cin >> n >> k;
    pair<int, int> a[n];
    for (int i(0); i < n; i++)
    {
        cin >> a[i].first >> a[i].second;
    }
    sort(a, a + n);
    for (int i(0); i < n; i++)
    {
        while (k >= a[i].first)
        {
            k += a[i].second;
            if (k < a[i + 1].first)
            {
                {
                    cout << "no";
                    break;
                }
            }
            else
            {
                cout << "yes";
            }
        }
    }
    /*  int n,k; cin>>n>>k;
     double arr[n];
     for (int i(0);i<n;i++){
         cin>>arr[i];
     }
     sort(arr,arr+n);
     double res=-1e9;
     for (int i(1);i<n-1;i++){
         res=max(res,(double)(arr[i]-arr[i-1])/2);
     }
     res=max(res,(double)(a[1]-a[0])*2);
     res=max(res,(double)(k-a[n-1])*2);
     cout<<fixed<<setprecision(10)<<res/2;*/
  }