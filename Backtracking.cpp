#include <bits/stdc++.h>
using namespace std;
// Mã giả
// Try (int i){
//  for (int j<khả năng 1>;j<=khả năng cuối;j++){
//  if (có thể gán j cho x[i])
//      x[j]=i;
//  ghi nhận
//  đánh dấu j đã được dùng
//      if (i==n) in kq
//      else try(i+1);
//  bỏ ghi nhận backtrack
//  }
//  }
//  int n,m;
//  int k;
int x[100];
// void ntry(int i){
//     for (int j=0;j<=1;j++){
//         x[i]=j;
//         if (i==n){
//             for (int i=1;i<=n;i++){
//                 cout<<x[i];
//             }
//             cout<<endl;
//         }
//         else {
//             ntry(i+1);
//         }
//     }
// }
// void quayluitohop(int i){
//     for (int j=x[i-1]+1;j<=n-k+i;j++){
//         x[i]=j;
//         if (i==k) {
//             for (int i=1;i<=k;i++){
//                 cout<<x[i];
//             }
//             cout<<endl;
//         }
//         else {
//             quayluitohop(i+1);
//         }
//     }
// }
// bool used[100];
// void quayluihoanvi(int i){
//     for (int j = 1;j<=n;j++){
//         if (used[j]==false){
//             //giá trị j chưa dc gán cho các phần tử x[1]=>x[i-1]
//             x[i]=j;
//             // j đã dc dùng để gán x[i]
//             used[j]=true;
//         if (i==n){
//             for (int i=1;i<=n;i++){
//                 cout<<x[i];
//             }
//             cout<<endl;
//         }
//         else {
//             quayluihoanvi(i+1);
//         }
//         used[j]=false;
//         }
//     }
// }
// void trainqlhv(int i){
//     for (int j=1;j<=n;j++){
//         if (used[j]==false){
//             x[i]=j;
//             used[j]=true;
//             if (i==n){
//                 for (int i=1;i<=n;i++){
//                     cout<<x[i];
//                 }
//                 cout<<endl;
//             }
//             else {
//                 trainqlhv(i+1);
//             }
//             used[j]=false;
//         }
//     }
// }
//giải quyết trùng: //Giả sử bạn có mảng num = [1, 1, 2], và vòng lặp đang ở chỉ số j = 1. 
//Nếu phần tử num[j] (tức num[1]) giống với phần tử trước đó num[j-1] (tức num[0]), và used[1] == 0 (tức phần tử num[1] chưa được sử dụng), 
//thì câu lệnh continue sẽ bỏ qua bước xử lý tiếp theo đối với phần tử num[1] tại chỉ số j = 1, 
//tránh việc tái sử dụng phần tử này một lần nữa, điều này sẽ giúp tránh các hoán vị 
// char kq[1000];
// int arr[100][100];
// // int res;
// // void mecung(int i,int j,int count){
// //     if (i==n&&j==n){
// //         res = 1;
// //         for (int i=1;i<count;i++){
// //             cout<<kq[i];
// //         }
// //         cout<<endl;
// //     }

// //     //xét nước đi tiếp theo
// //     if (i+1<=n && arr[i+1][j]==1){
// //         kq[count]='D';
// //         arr[i+1][j]=0;
// //         mecung(i+1,j,count+1);
// //         arr[i+1][j]=1;
// //     }
// //     if (j-1>=1 &&arr[i][j-1]==1){
// //         kq[count]='L';
// //         arr[i][j-1]=0;
// //         mecung(i,j-1,count+1);
// //         arr[i][j-1]=1;
// //     }
// //     if (j+1<=n&&arr[i][j+1]==1){
// //         kq[count]='R';
// //         arr[i][j+1]=0;
// //         mecung(i,j+1,count+1);
// //         arr[i][j+1]=1;
// //     }
// //     if (i-1>=1 &&arr[i-1][j]==1){
// //         kq[count]='U';
// //         arr[i-1][j]=0;
// //         mecung(i-1,j,count+1);
// //         arr[i-1][j]=1;
// //     }
// // }
// int resbai5=0;
// void qlbai5(int i,int j,int count){
//     if (i==n && j==m){
//         resbai5++;
//     }
//     if (i+1<=n){
//         qlbai5(i+1,j,count+1);

//     }
//     if (j+1<=m){
//         qlbai5(i,j+1,count+1);
//     }
// }
// int c[100];
// int cx[100];
// int cn[100];
// int res;
// void nqueen(int i) {
//     for (int j=1;j<=n;j++){
//         if (c[j]==0 && cx[i-j+n]==0 && cn[i+j-1]==0){
//             c[j]=cx[i-j+n]=cn[i+j-1]=1;
//             if (i==n){
//                 ++res;
//             }
//             else {
//                 nqueen(i+1);
//             }
//             c[j]=cx[i-j+n]=cn[i+j-1]=0;
//         }
//     }
// }
//     // đường chéo xuôi thứ bn i-j+n, ngược là i+j-1
// int sum;
// int matrix[100][100];
// void nqueen2(int i){
//     for (int j=1;j<=n;j++){
//         if (c[j]==0 && cx[i-j+n]==0 && cn[i+j-1]==0){
//             c[j]=cx[i+n-j]=cn[i+j-1]=1;
//             sum+=matrix[i][j];
//             if (i==n){
//                 res = max(res,sum);
//             }
//             else {
//                 nqueen2(i+1);
//             }
//             sum-=maxtrix[i][j];
//             c[j]=cx[i+n-j]=cn[i+j-1]=0;
//         }
//     }
// }
int s, k, n, sum, res;
void qlbai1(int tongdem, int dem, int pos)
{
    if (tongdem == s && dem == k)
    {
        ++res;
    }
    else
    {
        for (int j = pos; j <= n; j++)
        {
            if (tongdem + j <= s)
            {
                qlbai1(tongdem + j, dem + 1, j + 1);
            }
        }
    }
}
// void qlbai6(int i,int batdau,int sum){
//     for (int j = batdau;j<=n;j++){
//         if (sum + arr[j]<=k){
//             x[i]=arr[j];
//             if (sum+arr[j]==k){
//                 for (int u = 1;u<=i;u++){
//                     cout<<x[u]<<endl;
//                 }
//             }
//             else qlbai6(i+1,j+1,sum+arr[j]);
//         }
//     }
// }
int arrbai8[100];
void qlbai8(int tong, int i, int batdau)
{
    for (int j = batdau; j <= n; j++)
    {
        if (tong + arrbai8[j] <= k)
        {
            x[i] = arrbai8[j];
            if (tong + arrbai8[j] == k)
            {
                // ++res;
                cout << "[";
                for (int u = 1; u <= i; u++)
                {
                    if (u == i)
                    {
                        cout << x[u];
                    }
                    else
                        cout << x[u] << " ";
                }
                cout << "]";
                cout << endl;
            }
            else
            {
                qlbai8(tong + arrbai8[j], i + 1, j + 1);
            }
        }
    }
}
// int visited[100];
// int c[100][100];
// int resbai10;
// void in()
// {
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= n; j++)
//         {
//             cin >> c[i][j];
//             resbai10 = min(resbai10, c[i][j]);
//         }
//     }
// }
// void nguoidulich(int i){
//     for (int j=1;j<=n;j++){
//         if (visited[j]==0){
//             x[i]=j;
//             sum+= c[x[i-1]][x[i]]; // so thu tu cua thanh pho x[i]
//             visited[j]=1;
//             if (i==n){
//                 resbai10 = min(resbai10,sum+c[x[n]][1]);
//             }
//             else if (sum+(n-i+1)*cmin<resbai10){ //res lấy từ ma trận nhập vô
//                 nguoidulich(i+1);
//             }
//             visited[j]=0;
//             sum-=c[x[i-1]][x[i]];
//         }
//     }
// }
int arr[100];
bool used[100];
int ok;
int schiamang;
void chiamang(int i, int batdau, int cnt, int tongdem)
{
    if (ok) return;
    if (cnt==k && sum==0){
        ok = 1;
        return;
    }
    for (int j = batdau;j<=n;j++){
        if (tongdem+arr[j]<=schiamang && used[j]==false){
            used[j]=true;
            if (tongdem+arr[j]==schiamang){
                chiamang(i+1,1,cnt+1,0);
            }
            else {
                chiamang(i+1,j+1,cnt,tongdem+arr[j]);
            }
            used[j]=false;
        }
    }

}
int resatm;
void atm(int i, int batdau, int tongdem)
{
    for (int j = batdau; j <= n; j++)
    {
        if (tongdem + arr[j] <= k)
        {
            if (tongdem + arr[j] == k)
            {
                resatm = min(resatm, i);
            }
            else
            {
                atm(i + 1, j + 1, tongdem + arr[j]);
            }
        }
    }
}
void qlbai2dsa(int i){
    if (i==0) return;
    for (int j=1;j<=i;j++){
        cout<<arr[j]<<" ";
    }
    cout<<endl;
    for (int j=1;j<i;j++){
        arr[j]+=arr[j+1];
    }
    qlbai2dsa(i-1);
}
void qlbai3dsa(int i){
    if (i==0) return;
    for (int j=1;j<i;j++){
        arr[j]+=arr[j+1];
    }
    qlbai3dsa(i-1);
    for (int j=1;j<=i;j++){
        cout<<arr[j]<<" ";
    }
    for (int j=i;j>=1;j--){
        arr[j]-=arr[j+1];
    }
    cout<<endl;
}
string sa;
void qlbai4(int i){
    for (int j=0;j<sa.size();j++){
        if (used[j]==false){
        x[i]=j;
        used[j]=true;
        if (i==sa.size()-1){
            for (int k=0;k<sa.size();k++){
                cout<<sa[x[k]];
            }
            cout<<endl;
        }
        else {
            qlbai4(i+1);
        }
        used[j]=false;
        }   
    }
}
int arrbai5[100][100];
void qlbai5(int i,int j,string t){
    if (i==n && j == n){
        cout<<s<<" ";
    }
    if (arrbai5[i+1][j]==1 && i+1<=n){
        arrbai5[i+1][j]=0;
        qlbai5(i+1,j,t+'D');
        arrbai5[i+1][j]=1;
    }
    if (arrbai5[i][j+1]==1 && j+1<=n){
        arrbai5[i][j+1]=0;
        qlbai5(i,j+1,t+"R");
        arrbai5[i][j+1]=1;
    }
}
bool checkbai6;
void qlbai6N(int tong,int i,int batdau){
    for (int j=batdau;j<=n;j++){
        if (arr[j]+tong<=k){
            x[i]=arr[j];
            if (arr[j]+tong==k){
                for (int u=1;u<=i;u++){
                    cout<<x[u]<<' ';
                }
                checkbai6 = true;
            }
            else {
                qlbai6N(tong+arr[j],i+1,j+1);
            }
        }
    }
}
int m;
int arrbai8p2[100][100];
void qlbai8N(int i,int j,int sum8){
    // tính tổng lớn nhất khi đi từ ô 1 1 tới ô n n
    if (i==n && j==m){
        // res++;
        res = max (res, sum8);
        return;
    }
    if (i+1<=n){
        sum8+=arrbai8p2[i+1][j];
        qlbai8(i+1,j,sum8);
        sum8-=arrbai8p2[i+1][j];

    }
    if (j+1<=m){
        sum8+=arrbai8p2[i][j+1];
        qlbai8(i,j+1,sum8);
        sum8-=arrbai8p2[i][j+1];
    }
}
int cx[100];
int c[100];
// int c[100];
int cn[100];
void quanhau(int i){
    for (int j=1;j<=n;j++){
        if (c[j]==0&&cx[i-j+n]==0&&cn[i+j-1]==0){
            c[j]=cx[i-j+n]=cn[i+j-1]=1;
            if (i==n){
                res++;
            }
            else {
                quanhau(i+1);
            }
            c[j]=cx[i-j+n]=cn[i+j-1]=0;
        }
    }
}
int ans;
void quanhau2(int i){
    for (int j=1;j<=n;j++){
        if (c[j]==0 && cx[i-j+n]==0 && cn[i+j-1]==0){
            x[i]=j;
            c[j]=cx[i-j+n]=cn[i+j-1]=1;
            if (i==n){
                int sum = 0;
                for (int i=1;i<=n;i++){
   //                 sum+=arr[i][x[i]];
                }
                ans = max(ans,sum);
            }
            else quanhau2(i+1);
            c[j]=c[i-j+n]=c[i+j-1]=0;
        }
    }
}
int bai12[100];
vector<int> vbai12;
vector<vector<int>> resbai12;
int p;
bool nt(int n){
    if (n==0 || n==1) return false;
    for (int i=2;i<=sqrt(n);i++){
        if (n%i==0){
            return false;
        }
    }
    return true;
}
int b12;
void init(){
    int size;
    size = 1;
    for (int i = p+1;i<=s;i++){
        if (nt(i)){
            bai12[size]=i;
            ++size;
            vbai12.push_back(i);
        }
    }
    size-=1;
    b12=size;
}
void qlbai12(int i,int batdau,int tong){
    for (int j=batdau;j<=b12;j++){
        if (tong+bai12[j]<=s ){
            x[i]=bai12[j];
            if (tong+bai12[j]==s && i == n){
                ++res;
                for (int u=1;u<=i;u++){
                    cout<<x[u]<<" ";
                }
                cout<<endl;
            }
            else {
                qlbai12(i+1,j+1,tong+bai12[j]);
            }
        }
    }
}
void qlbai12vector (int i,int batdau,int sum){
    if (i==n && sum==s){
        vector<int> tmp(x,x+n);
        resbai12.push_back(tmp);
    }
    else {
        for (int j =batdau;j<vbai12.size();j++){
            if (sum+vbai12[j]<=s){
                x[i]=vbai12[j];
                qlbai12vector(i+1,j+1,sum+vbai12[j]);
            }
        }
    }
} //qlbai12vector(0,0,0);
void qlbai14(int i,int batdau,int tong){
    for (int j = batdau;j<=n;j++){
        if (tong+arr[j]<=k){
            x[i]=arr[j];
            if (tong+arr[j]==k){
                for (int u=1;u<=i;u++){
                    cout<<x[u]<<' ';
                }
                cout<<endl;
            }
            else {
                qlbai14(i+1,j,tong+arr[j]);
            }
            
        }
    }
}
int mecung2[100][100];
string smecung;
void qlmecung2 (int i,int j){
    if (i==n && j == n){
        cout<<smecung;
        cout<<endl;
    }
    if (i+1<=n && mecung2[i+1][j]==1){
        smecung+="D";
        mecung2[i+1][j]=0;
        qlmecung2(i+1,j);
        mecung2[i+1][j]=1;
        smecung.pop_back();
    }
    if (j-1>=1 && mecung2[i][j-1]==1){
        smecung+="L";
        mecung2[i][j-1]=0;
        qlmecung2(i,j-1);
        mecung2[i][j-1]=1;
        smecung.pop_back();
    }
    if (j+1<=n && mecung2[i][j+1]==1){
        smecung+="R";
        mecung2[i][j+1]=0;
        qlmecung2(i,j+1);
        mecung2[i][j+1]=1;
        smecung.pop_back();
    }
    if (i-1>=1 && mecung2[i-1][j]==1){
        smecung+="U";
        mecung2[i-1][j]=0;
        qlmecung2(i-1,j);
        mecung2[i-1][j]=1;
        smecung.pop_back();
    }
}
// int dx[4]={1,0,0,-1};
// int dy[4]={0,-1,1,0};
string path = "DLRU";
// void qlmecung3(int i,int j){
//     if (i==n && j == n){
//         cout<<s<<endl;
//     }
//     for (int k=0;k<4;k++){
//         int i1 = i+dx[k];
//         int j1 = j+dy[k];
//         if (i1>=1 && i1<=n && j1>=1 && j1<=n&&mecung2[i1][j1]){
//             smecung+=path[k];
//             mecung2[i1][j1]=0;
//             qlmecung3(i1,j1);
//             mecung2[i1][j1]=1;
//             s.pop_back();
//         }
//     }
// }
// void loang(int i,int j){
//     mecung2[i][j]=0;
//     for (int k=0;k<4;k++){
//         int i1 = i+dx[k];
//         int j1 = j+dy[k];
//         if (i1>=1 && i1<=n && j1>=1 && j1<=n&&mecung2[i1][j1]){
//             loang(i1,j1);
//         }
//     }
// }
// int cnt;
// void resloang(){
//     cin>>n;
//     for (int i=1;i<=n;i++){
//         for (int j=1;j<=n;j++){
//             cin>>mecung2[i][j];
//         }
//     }
//     for (int i=1;i<=n;i++){
//         for (int j=1;j<=n;j++){
//             if(arr[i][j]){
//                 cnt++;
//                 loang(i,j);
//             }
//         }
//     }
// }
int dx[8]={-1,-1,-1,0,0,1,1,1};
int dy[8]={-1,0,1,-1,1,-1,0,1};
set <string> bai18;
char b18[100][100];
void inb18(){
    cin>>k>>m>>n;
    for (int i=0;i<k;i++){
        string word; cin>>word;
        bai18.insert(word);
    }
    for (int i=1;i<=n;i++){
        for (int j=1;j<=m;j++){
            cin>>b18[i][j];
        }
    }
}
string res18;
int mark18[100][100];
vector <string> v18;
void qlbai18(int i,int j){
    res18+=b18[i][j];
        if (bai18.count(res18)){
            v18.push_back(res18);
        }
        for (int k = 0;k<8;k++){
        int i1 = i+dx[k];
        int j1 = j+dy[k];
        if (i1>=1 &&i1<=n && j1>=1 && j1<=m && mark18[i1][j1]==0){
            mark18[i1][j1]=1;
            qlbai18(i1,j1);
            mark18[i1][j1]=0;
        }
    }
    res18.pop_back();
}
bool visited[100];
int nguoi[100][100];
int cmin;
void intravel(){
    for (int i=1;i<=n;i++){
        for (int j=1;j<=n;j++){
            cin>>nguoi[i][j];
            if (nguoi[i][j]!=0){
            cmin =min(nguoi[i][j],cmin);}
        }
    }
}
void travel(int i){
    for (int j=2; j<=n;j++){
        if (visited[j]==false){
            x[i]=j;
            sum+=nguoi[x[i]][x[i-1]];
            visited[j]=true;
            if (i==n){
                res = min(res, sum+nguoi[x[n]][1]);
            }
            else if (sum + cmin*(n-i+1)<res){
                travel(i+1);
            }
            visited[j]=false;
            sum-=nguoi[x[i]][x[i-1]];
        }
    }
}
vector <vector<int>> chinhhop,hoanvi;
void chb19(int i){
    for (int j=1;j<=3;j++){
        x[i]=j;
        if (i==4){
            vector <int> tmp (x+1,x+5);
            chinhhop.push_back(tmp);
        }
        else {
            chb19(i+1);
        }
    }
}
int bai19[100];
int so[100];
bool ok19;
void hvb19(int i){
    int b19[]={1,2,3,4,5};
    for (int j=0;j<5;j++){
        if (used[j]==false){
            bai19[i]=b19[j];
            used[j]=true;
            if (i==4){
                vector <int> tmp (bai19,bai19+5);
                hoanvi.push_back(tmp);
            }
            else {
                hvb19(i+1);
            }
            used[j]=false;
        }
    }
    chb19(1);
    for (int i=1;i<=5;i++){
        cin>>so[i];
    }
    //1 là +,2 là -,3 là *
    ok19 = false;
    for (auto it1:hoanvi){
        for (auto it2:chinhhop){
            int res = so[it1[0]];
            for (int k=0;k<4;k++){
                if (it2[k]==1){
                    res += so[it1[k+1]];
                }
                else if (it2[k]==2){
                    res-=so[it1[k+1]];
                }
                else {
                    res*=so[it1[k+1]];
                }
            }
            if (res == 23){
                ok19 = true;
                break;
            }

        }
        if (ok19) break;
    }
}
// int uoc(int n){
//     int res =1;
//     for (int i=2;i<=sqrt(n);i++){
//         int count=0;
//         if (n%i==0){
//             while (n%i==0){
//                 count++;
//                 n/=i;
//             }
//             res *=(count+1);
//         }
//     }
//     if (n>1) res *= 2;
//     return res;
// }
// int kqb21;
// void qlb21(int i){
//     if (uoc(i)==kqb21){
//         cout<<i;
//     }
//     else {
//         qlb21(i+1);
//     }
// }
// int p[10]={2,3,5,7,11,13,17,19,23,29};
// int nb21;
// int qlb21(int pos,long long cnt,long long x){
//     if (cnt==n) return x;
//     int i = 1;
//     int res21 = 1000000;
//     while (true){
//         x*=p[pos];
//         if (x>tmp) break;
//         if (cnt*(i+1)>n) break;
//         tmp = min(tmp,qlb21(pos+1,cnt*(i+1),x));
//         ++i;
        
//     }
//     return tmp;
//}
string xoayphai(string s){
    string t="";
    t+=s[s.size()-1];
    for (int i=0;i<s.size()-1;i++){
        t+=s[i];
    }
    return t;

}

// string res22;
// string s22;
// void qluib22(string sb22,int dai,int k){
//     string t = xoayphai(sb22);
//     res22 +=t;
//     if (res22.size()-1>= k){
//         cout<<res22<<endl;
//         cout<<res22[k];
//         return;
//     }
//     else{      
//         qluib22(t,dai+s22.size(),k);
//     }
// }
string s22;
int n22;
char searchb22(int n,int k){
    if (n<=s22.size()) return s22[n-1];
    if (n<=k/2){
        return searchb22(n,k/2);
    }
    else {
        long long temp = n-k/2;
        if (temp == 1){
            return searchb22(k/2,k/2);
        }
        else return searchb22(temp -1,k/2);
    }
}
void nhap(){
    cin>>s22>>n22;
    int len = s22.size();
    if (len<n) len*=2;
}
int qlb23 (int n){
    if (n==1) return 0;
    int x=1000,y=1000,z=1000;
    if (n%2==0){
        x= 1+qlb23(n/2);
    }
    if (n%3==0){
        y= 1 + qlb23(n/3);
    }
    if (n>1){
        z = 1+ qlb23(n-1);
    }
    return min({x,y,z});
}
int b24;
void qlb24(int i,int val,int tong,int cnt){
    if (tong == n ){
        for (int i=1;i<=cnt;i++){
            cout<<x[i]<<" ";
        }
        cout<<endl;
    }
    for (int j= val;j>=1;j--){
        if (tong+j<=n){
            x[i]=j;
            qlb24(i+1,j,tong+j,cnt+1);
        }
    }
}
int b25[100];
vector <string> ans25;
vector <vector<int>> anslvup;
bool cmp (vector <int> a,vector<int>b){
    for (int i=0;i<min(a.size(),b.size());i++){
        if (a[i]!=b[i]){
            return a[i]<b[i];
        }
    }
    return a.size()<b.size();

}
void qlb25(int i,int pos){
    for (int j= pos;j<=n;j++){
        if (x[i-1]<b25[j]){
        x[i]=b25[j];
            if (i>1)
            {
                vector <int> tmp (x+1,x+i+1);
                anslvup.push_back(tmp);
                // string res ="";
                // for (int j=1;j<=i;j++){
                //     res +=to_string(x[j])+" ";
                // }
                // ans25.push_back(res);
            }
            qlb25(i+1,j+1);
        }
    }
}
int res27;
void qlb27(int i,int tong,int batdau){
    for (int j=batdau;j<=n;j++){
        if (tong+b25[j]<=m){
            if (i==3){
            res27 = max(res27,tong+b25[j]);}
            else {
                qlb27(i+1,tong+b25[j],j+1);
            }
        }

    }
}
vector <int> btvn;
vector <vector<int>> vvapcs;
int maxx;
void qlapcs(int i,int batdau,int tong){
    for (int j=batdau;j<=n;j++){
        if (tong+arr[j]<=sum){
            maxx = max(tong+arr[j],maxx);
            // x[i]=arr[j];
            qlapcs(i+1,j+1,tong+arr[j]);
        }
            // maxx = max(tong+arr[j],maxx);           
        }
    }
int x2[100];    
void outputapcs(int i,int tong,int batdau){
    for (int j=batdau;j<=n;j++){
        if (tong+arr[j]<=maxx){
            x2[i]=arr[j];
            if (tong+arr[j]==maxx){
                for (int u=1;u<=i;u++){
                    cout<<x2[u]<<" ";
                }
                cout<<endl;
            }
            else {
                outputapcs(i+1,tong+arr[j],j+1);
            }
        }
    }
}
int main()
{
    maxx=-1000;
    res27 = -1000;
    cin>>n;
    cin>>sum;
    // cin>>m;
    for (int i=1;i<=n;i++){
        cin>>arr[i];
    }
    qlapcs(1,1,0);
    outputapcs(1,0,1);
    // for (auto x:vvapcs){
    //     int sum=0;
    //     for (auto y:x){
    //         cout<<y<<" ";
    //     }
    //     cout<<endl;
    // }
    // qlb27(1,0,1);
    // cout<<res27;
    // qlb25(1,1);
    // sort (begin(anslvup),end(anslvup),cmp);
    // for (auto x:anslvup){
    //     for (auto it:x)
    //         cout<<it<<" ";
    //     cout<<endl;
    // }
    // cin>>n;
    // qlb24(1,n,0,0);
    // cin>>s22;
    // cin>>n;
    // res22 = s22;
    // qluib22(s22,s22.size(),n);
    // cout<<xoayphai(s);
    // int K;
    // cin>>K;
    // kqb21=K;
    // qlb21(1);
    // hvb19(0);
    // for (auto it:hoanvi){
    //     for (auto x:it){
    //         cout<<x<<" ";
    //     }
    //     cout<<endl;
    // }
    //cmin = 1000;
    // cin>>n;
    // sum = 0;
    // res = 10000;
    // intravel();
    // x[1]=1;
    // travel(2);
    // cout<<res;
    // inb18();
    // res18 = "";
    // for (int i=1;i<=n;i++){
    //     for (int j=1;j<=m;j++){
    //         qlbai18(i,j);
    //     }
    // }
    // for (int i=0;i<v18.size();i++){
    //     cout<<v18[i]<<endl;
    // }
    // cnt =0;
    // cin>>n;
    // smecung = "";
    // res ="";
    // for (int i=1;i<=n;i++){
    //     for (int j=1;j<=n;j++){
    //         cin>>mecung2[i][j];
    //     }
    // }
    // if (mecung2[1][1] && mecung2[n][n]){
    //     mecung2[1][1]=0;
    //     qlmecung2(1,1);
    // }

    // cin>>n>>p>>s;
    // cin>>n>>k;
    // for (int i=1;i<=n;i++){
    //     cin>>arr[i];
    // }
    // qlbai14(1,1,0);
    // ok = 0;
    // resatm = 10000;
    // res = 0;
    // ans = 0;
//     init();
//    // resbai10 = 10000;
//     sum = 0;
//    qlbai12(1,1,0);
    // cin>>sa;
    // qlbai4(0);
    // cin >> n ;
    // // cin>>k;
    // schiamang= 0;
    // for (int i = 1; i <= n; i++)
    // {
    //     cin >> arr[i];
    //     schiamang+=arr[i];
    // }
    // qlbai3dsa(n);
    // if (schiamang%k!=0){
    //     cout<<"NO";
    // }
    // else {
    //     schiamang/=k;
    //     chiamang(1,1,0,0);
    // }
    // atm(1, 1, 0);
    // cout << resatm;
    // chiamang(1,1,0);
    // if (res==k) {
    //     cout<<1;
    // }
    // else {
    //     cout<<0;
    // }
    // x[1]=1;
    // visited[1]=1;
    // for (int i=1;i<=n;i++){
    //     cin>>arrbai8[i];
    // }
    // qlbai8(0,1,1);
    // qlbai1(0,0,1);
    // cout<<res;
    // cin>>n>>m;
    // for (int i=1;i<=n;i++){
    //     for (int j=1;j<=m;j++){
    //         cin>>arr[i][j];
    //     }
    // }
    // qlbai6
    // qlbai1(0,0,1);
    // cout<<resbai5;
    // if (arr[1][1]){
    //     arr[1][1]=0;
    //     mecung(1,1,1);
    // }
}