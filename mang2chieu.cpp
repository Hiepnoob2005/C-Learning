#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
 int n100=1e6;
bool  mangnt[1000000];
void sangsnt (){
    for (int i(0);i<n100 ;i++){
        mangnt[i]=true;
    }
    mangnt[0]=mangnt[1]=false;
    for (int i(2);i<=sqrt(n100);i++){
        for (int j=i*i;j<=n100;j+=i){
            if (mangnt[i]==true){
                mangnt[j]=false;
            }
        }
    }
}
int snt (int n2){
    if (n2==1||n2==0){
        return 0;
    }
    for (int i(2);i<=sqrt(n2);i++){
        if (n2%i==0){
            return 0;
        }
    }
    return 1;
}
int sothuannghich (int n){
    int sum(0);int temp=n;
    if (n<10) return 1;
    while (n){
        sum=sum*10+n%10;
        n/=10;
    }
    if (sum==temp){
        return 1;
    }
    return 0;
}
//chéo chính :i=j (hàng = cột)
//chéo phụ i=n-j-1;
//tính các ô bên chung cạnh
int dx[4] = {-1,0,0,1}; // hàng //chung cạnh
int dy[4]={0,-1,1,0}; //cột
// int dx2[8]={-1,-1,-1,0,0,1,1,1}; // chung đỉnh
//  int dy2[8]={-1,0,1,-1,1,-1,0,1};
 int covua1[8]={-2,-2,-1,-1,1,1,2,2};
int covua2[8]={-1,1,-2,2,-2,2,-1,1};//con mã
int a[100][100];
int n,m;

void loang (int i,int j){
    a[i][j]=0;
    int count(0);
    for (int k(0);k<4;k++){
        int i1=i+dx[k];
        int j1=j+dy[k];
        if (i1>=0&&i1<n&&j1>=0&&j1<m&&a[i1][j1]==1){
            
            loang(i1,j1);
        }
    }
}
void try1 (int i, int j){
    a[i][j]=0;
    for (int k(0);k<4;k++){
        int i1= i+dx[k];
        int j1= j+dy[k];
        if (i1>=1 && i1<=n && j1>=1 &&j1<=m && a[i1][j1]==1) {
            try1 (i1,j1);
        }
    }
}
void try2 (int i,int j ){
    a[i][j] = 0;
    for (int k(0);k<8;k++){
        int i1 = i+covua1[k];
        int j1 = j+covua2[k];
        if (i1>=1 && i1<=n && j1>=1 && j1 <= m && a[i1][j1]==1){
            try2(i1,j1);
        }
    }
}
void maximummatrix ()
int main(){
    int n,m;
    cin>>n>>m;
    int s,u,v,t;
    cin>>s>>t>>u>>v;
    for (int i(1);i<=n;i++){
        for (int j(1);j<=m;j++){
            cin>>a[i][j];
        }
    }
    try2 (s,t);
    if (a[u][v]==0){
        cout<<"yes";
    }
    else {
        cout<<"no";
    }
    //  cin>>n>>m;
    // // int arr[n][m];
    // // int count(0);
    //  for (int i(0);i<n;i++){
    //      for (int j(0);j<m;j++){
    //          cin>>a[i][j];
    //      }
    //  }
    //  int count(0);
    //   for (int i(0);i<n;i++){
    //      for (int j(0);j<m;j++){
    //         if (a[i][j]==1){
    //             loang(i,j);
    //             count++;
    //         }
    //      }
    //  }
    //  cout<<count;
    for (int i (0);i<n;i++){
        for (int j(0);j<m;j++){
        bool ok = true;
        for (int k(0);k<8;k++){
            int i1= i+dx2[k];
            int j1 =j+dy2[k];
            if (i1>=0&&i1<n&&j1>=0&&j1<m){
                if (arr[i1][j1]>=arr[i][j]){
                    ok=false;
                    break;
                    }

                }
            }
            if (ok ){
                count++;
            }
        }
    }
    // cout<<count;
    // // int i(3),j (4);
    // // for (int k(0);k<4;k++){
    //     int i1=i+dx[k];
    //     int j1=j+dy[k];
    //     cout<<i1<<" "<<j1<<endl;
    // }
    // int n,m;
    // cin>>n>>m;
    // int arr[n][m];
    
    // int n;
    // cin>>n;
    // int arr[n][n];
    // int n,m,p;
    // cin>>n>>m>>p;
    // int arr[n][m];
    // int barr[m][p];
    // for (int i(0);i<n;i++){
    //     for (int j(0);j<m;j++){
    //         cin>>arr[i][j];
    //     }
    // }
    // for (int i(0);i<m;i++){
    //     for (int j(0);j<p;j++){
    //         cin>>barr[i][j];
    //     }
    // }
    // int c[n][p];
    // for (int i(0);i<n;i++){
    //     for (int j(0);j<p;j++){
    //         c[i][j]=0;
    //         for (int k(0);k<m;k++){
    //             c[i][j]+=arr[i][k]*barr[k][j];
    //         }
    //     }
    // }
    // for (int i(0);i<n;i++){
    //     for (int j(0);j<p;j++){
    //         cout<<c[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    // // int count(0);
    // // for (int i(0);i<n;i++){
    // //     for (int j(0);j<i+1;j++){
    // //         if (sothuannghich(arr[i][j])){
    // //             // cout<<arr[i][j]<<endl;
    // //             count++;
    // //         }
    // //     }
    // // }
    // // cout<<count;
    // int min1=INT_MAX;
    // int max1=INT_MIN;
    // for (int i(0);i<n;i++){
    //     for (int j(0);j<m;j++){
    //         min1=min(min1,arr[i][j]);
    //     }
    // }
    // cout<<min1<<endl;
    // for (int i(0);i<n;i++){
    //     for (int j(0);j<m;j++){
    //         if (min1==arr[i][j]){
    //             cout<<i+1<<" "<<j+1<<endl;;
    //         }
    //     }
    // }

    //  for (int i(0);i<n;i++){
    //     for (int j(0);j<m;j++){
    //         max1=max(max1,arr[i][j]);
    //     }
    // }
    // cout<<max1<<endl;
    // for (int i(0);i<n;i++){
    //     for (int j(0);j<m;j++){
    //         if (max1==arr[i][j]){
    //             cout<<i+1<<" "<<j+1<<endl;;
    //         }
    //     }
    // }
    // // for (int j(0);j<m;j++){
    // //     int sum(0);
    // //     for (int i(0);i<n;i++){
    //         sum+=arr[i][j];
    //     }
    //     cout<<sum<<" ";
    // }
    // for (int i(0);i<n;i++){
    //     int sum(0);
    //     for (int j(0);j<m;j++){
    //         sum+=arr[i][j];
    //     }
    //     cout<<sum<<" ";

    // }
    // int n1,m;
    // cin>>n1>>m;
    // int arr[n1][m];
    // sangsnt();
    // for (int i(0);i<n1;i++){
    //     for (int j(0);j<m;j++){
    //         cin>>arr[i][j];
    //     }
    // }
    // for (int i(0);i<n1;i++){
    //     for (int j(0);j<m;j++){
    //         if (snt(arr[i][j])){
    //             cout<<arr[i][j]<<" ";

    //         }
    //     }
    //     cout<<endl;
    // }
    // return 0;
}