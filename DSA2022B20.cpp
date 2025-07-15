#include <bits/stdc++.h>
using namespace std;
int dothi[1000][1000];
//Danh sách cạnh
//Ma trận kề
//danh sách kề; tập các đỉnh kề
vector <int> ke[1001];
//ke[i]: lưu các đỉnh kề với đỉnh i
//ds cạnh ->ds kề
// in = 1 va out = 0
int arr[1000][1000];
int main(){
    int n,m;
    cin>>n;
    for (int i=1;i<=n;i++){
        for (int j=1;j<=n;j++){
            cin>>arr[i][j];
        }
    }
    for (int i=1;i<=n;i++){
        for (int j=1;j<=n;j++){
            if (arr[i][j]!=0){
                cout<<i<<" "<<j<<" "<<arr[i][j]<<endl;;
            }
            
        }
        
    }

    // for (int i=1;i<=n;i++){
    //     for (int j=1;j<=i;j++){
    //         if (arr[i][j]==1){
    //             cout<<i<<" "<<j<<endl;
    //             ke[i].push_back(j);
    //             ke[j].push_back(i);
    //         }
    //     }
    // }
    // cout<<endl;
    // for (int i=1;i<=n;i++){
    //     for (int x:ke[i]){
    //         cout<<x<<" ";
    //     }
    //     cout<<endl;
    // }






    //bai4
    // cin.ignore();
    // for (int i=1;i<=n;i++){
    //     string s;
    //     getline(cin,s);
    //     string word;
    //     stringstream ss(s);
    //     while (ss>>word){
    //         ke[i].push_back(stoi(word));
    //     }
    // }
    // for (int i=1;i<=n;i++){
       
    //     for (int x:ke[i]){
    //         cout<<i<<" "<<x<<endl;
    //     }
    // }



    // cin>>m;
    // memset()
    // while (m--){
    //     int u,v;
    //     cin>>u>>v;
    //     ke[u].push_back(v);
    //     // ke[v].push_back(u);
    //     // dothi[u][v]=dothi[v][u]=1;
    // }
    // for (int i=1;i<=n;i++){
    //     cout<<i<<":";
    //     for (int x:ke[i]){
    //         cout<<x<<" ";
    //     }
    //     cout<<endl;
    // }




    // for (int i=1;i<=n;i++){
    //     for (int j=1;j<=n;j++){
    //         cout<<dothi[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    //Đồ thị
    
}