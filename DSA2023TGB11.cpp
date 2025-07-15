#include <bits/stdc++.h>
using namespace std;
int x[1000];
int arr[1000];
int n;
void qlb11 (int i,int batdau){
    for (int j=batdau;j<=n;j++){
        if (arr[j]>x[i-1]){
            x[i]=arr[j];
            if (i>=2){
                for (int u=1;u<=i;u++){
                    cout<<x[u]<<" ";
                }
                cout<<endl;
            }
            qlb11(i+1,j+1);
        }
        
    }
} 
int k;
int sum;
int ok;
void qlb12(int i,int batdau,int tong){
    if (ok) return;
    for (int j=batdau;j<=n;j++){
        if (tong+arr[j]<=sum/2){
            if (tong+arr[j]==sum/2){
                ok = 1;
            }
            else {
                qlb12(i+1,j+1,tong+arr[j]);
            }
        }
        
    }
}
bool used[1000];
void qlb13(int i){
    for (int j=1;j<=n;j++){
        if (used[j]==0 && abs(j-x[i-1])!=1){
            used[j]=1;
            x[i]=j;
            if (i==n){
                for (int u=1;u<=i;u++){
                    cout<<x[u];
                }
                cout<<endl;
            }
            else {
                qlb13(i+1);
            }
            used[j]=0;
        }
    }
}
vector <char> v[11];
void xuly(){
    int idx = 2;
    int cnt=0;
    for (char c='a';c<='z';c++){
        v[idx].push_back(c);
        if (idx==7||idx==9){
            if (v[idx].size()==4) idx++;
        }
        else {
            if (v[idx].size()==3) idx++;
        }
    }
}
char c[15];
string b16;
void qlb16(int i){
    int nums=b16[i]-'0';
    for (char u:v[nums]){
        c[i]=u;
        if (i==b16.size()-1){
            for (int k=1;k<b16.size();k++){
                cout<<c[k];
            }
            cout<<" ";
        }
        else {
            qlb16(i+1);
        }
    } 
}
int cc[100];
int ch1[100];
int ch2[100];
char res[100][100];
void Nqueen3 (int i){
    for (int j=1;j<=n;j++){
        if (cc[j]==0 && ch1[i-j+n]==0 && ch2[i+j-1]==0){
            cc[j]=ch1[i-j+n]=ch2[i+j-1]=1;
            x[i]=j;
            if (i==n){
                for (int row =1;row<=n;row++){
                    for (int col=1;col<=n;col++){
                        if (x[row]==col){
                            cout<<row<<" "<<col;
                            // cout<<"Q";
                            //res[col][row]='Q';
                        }
                        // else {
                        //     cout<<".";
                        //     //res[col][row]='.';
                        // }
                    }
                    cout<<endl;
                }
                cout<<endl;
            }
            else {
                Nqueen3(i+1);
            }
            cc[j]=ch1[i-j+n]=ch2[i+j-1]=0;
        }
    }
}
vector <vector<int>> vv;
vector <int> vk;
void qlb19(int i,int batdau,int tong){
    for (int j=batdau;j<=n;j++){
        x[i]=arr[j];
        tong+=arr[j];
        if (tong%2!=0){
            for (int u=1;u<=i;u++){
                vk.push_back(x[u]);
            }
            vv.push_back(vk);
            vk.clear();
        }
        qlb19(i+1,j+1,tong);
        tong-=arr[j];
    }
}
string b20;
string res20;
void qlb20(int i){
    for (int j=i;j<n;j++){
        res20+=b20[j];
        if (res20.size()==k){
            cout<<res20<<endl;
        }
        else qlb20(j);
        res20.pop_back();
    }
}
char c21[100][100];
int m;
bool visited[100][100];
string b21;
string resb21;
int dx[4]={-1,0,0,1};
int dy[4]={0,-1,1,0};
void qlb21 (int i,int j){
    if (resb21==b21) {
        ok = 1;
        return;
    }
    visited[i][j]=true;
    for (int k=0;k<4;k++){
        int i1 = i+dx[k];
        int j1= j+dy[k];
        if (i1>=1 && i1<=n && j1>=1 && j1<=m && visited[i1][j1]==false){
            resb21+=c21[i1][j1];
            visited[i1][j1]=false;
            if (resb21==b21) {
                ok=1;
                
            }
            else if (b21.find(resb21)!=string::npos){
                qlb21(i1,j1);
            }
            resb21.pop_back();
            visited[i1][j1]=false;
        }
    }
}
int kb22;
int xb22;
void qlb22 (int i,int batdau,int sum){
    for (int j=batdau;j<=9;j++){
        if (sum+j<=xb22){
            x[i]=j;
            if (sum+j==xb22 && i==kb22){
                for (int u=1;u<=kb22;u++){
                    cout<<x[u]<<" ";
                }
                cout<<endl;
            }
            else {
                qlb22(i+1,j+1,sum+j);
            }
        }
        
    }
}
string sb24;
string res24;
set <string> se;
void qlb24(int i){
    for (char x: {tolower(sb24[i]),toupper(sb24[i])}){
        res24+=x;
        if (i==sb24.size()){
            se.insert(res24);
        }
        else {
            qlb24(i+1);
        }
        res24.pop_back();
    }
}
bool palindrome(string s){
    int l=0,r = s.size()-1;
    while (l<=r){
        if (s[l]!=s[r]) return false;
        l++;r--;
    }
    return true;
}
vector <vector<string>> vv25;
vector <string> v25;
// void qlb25(int start,string s){
//     //start chỉ số bắt đầu tách
//     if (start>= s.size()) vv.push_back(v);
//     for (int end = start;end<s.size();end++){
//         if (palindrome(s.substr(start,end-start+1))){
//             v.push_back(s.substr(start,end-start+1));
//             qlb25(end+1,s);
//             v.pop_back();
//         }
//     }
// }
int main(){
    cin>>n;
    Nqueen3(1);
    // cin>>sb24;
    // res24="";
    // qlb24(0);
    // for (auto x: se){
    //     cout<<x<<endl;
    // }
    
    
    
    // cin>>xb22;
    // cin>>kb22;
    // qlb22(1,1,0);








    // cin>>m;
    // cin>>b21;
    // ok=0;
    // for (int i=1;i<=n;i++){
    //     for (int j=1;j<=m;j++){
    //         cin>>c21[i][j];
    //     }
    // }
    // resb21="";
    // for (int i=1;i<=n;i++){
    //     for (int j=1;j<=n;j++){
    //         if (c21[i][j]==b21[0]){
    //             memset(visited,false,sizeof(visited));
    //             resb21="";
    //             resb21+=c21[i][j];
    //             visited[i][j]=1;
    //             qlb21(i,j);
    //             if (ok) {
    //                 cout<<"resb21";
    //                 return 0;
    //             }
    //         }
    //     }
    // }
    // cout<<"NO";





    // cin>>n;
    // cin>>k;
    // cin>>b20;
    // res20="";
    // qlb20(0);
    // Nqueen3(1);
    // for (int i=1;i<=n;i++){
    //     for (int j=1;j<=n;j++){
    //         cout<<res[i][j]<<' ';
    //     }
    //     cout<<endl;
    // }
    // cin>>b16;
    // b16= '0'+b16;
    // xuly();
    // qlb16(1);
    // cin>>n;
    
    // ok=0;
    // x[0]=-1;
    // qlb14(1);
    // for (int i=1;i<=n;i++){
    //     cin>>arr[i];
    //     //sum+=arr[i];
    // }
    // qlb19(1,1,0);
    // for (auto it1:vv){
    //     for (auto it2:it1){
    //         cout<<it2<<" ";
    //     }
    //     cout<<endl;
    // }
    // if (sum%2!=0) cout<<"No";
    // else {
    //     qlb12(1,1,0);
    //     cout<<ok;
    // }



    // arr[0]=0;
    // qlb11(1,1);
}
//Bản mới