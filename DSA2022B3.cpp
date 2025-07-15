#include <iostream>
#include <cmath>
#include <bits/stdc++.h>
using namespace std;
int long long c[100][100];
void tohopchapkcuan(int n){
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            if (j==0 || j==i){
                c[i][j]=1;
            }
            else {
                c[i][j]=c[i-1][j-1]+c[i-1][j];
            }
        }
    }
}
//extended euclid algo
//x=y1
//y=x1-a/b *y
int x,y,g; 
void euclidmorong(int a,int b){
    if (b==0){
        x=1;
        y=0;
        g=a;
    }
    euclidmorong(b,a%b);
    int temp = x;
    x = y;
    y = temp - a/b * y;
}
int khanghich(int a,int m){
    euclidmorong(a,m);
    return (x%m +m )%m;
}
int bai2(int n){
    int res =1;
    int temp =n;
    for (int i=2;i<=sqrt(temp);i++){
        int count(0);
        if (n%i==0){
            while (n%i==0){
                count++;
                n/=i;
            }
        }
        if (count%2==1){
            res *=i;
        }
    }
    // cout<<n<<endl;
    // if (n>1) res *=n;
    return res;
}
int ucln (int a, int b){
    while (b){
        int temp = a%b;
        a = b;
        b = temp;
    }
    return a;
}
int bcnn(int a,int b){
    return a/ ucln(a,b)*b;
}
int prob1360D(int n,int k){
    int temp =n;
    int res = 1000000000;
    for (int i =1;i<=sqrt(n);i++){
        if (temp%i==0&&i<=k){
            res = min(res,temp/i);
            if (temp/i<=k){
                res = min(res,i);
            }
        }
    }
    return res;
}
int prob1435A(int n){
    if (n%2==0){
        while (n%2==0){
            n/=2;
        }
    }
    if (n==1) return 1;
    else return 0;
}
void prob1294C(int n){
    int count=0;
    int size(0);
    int arr[4];
    for (int i=2;i<=sqrt(n);i++){
        if (n%i==0){
            count++;
            arr[size]=i;
            n/=i;
            ++size;
            break;
        }
    }
    for (int i=2;i<=sqrt(n);i++){
        if (n%i==0 && i!=arr[0]){
            count++;
            arr[size]=i;
            n/=i;
            ++size;
            break;
        }
    }
    if (count==2 && n>1) {
        count++;
        arr[size]=n;
    }
    if (count!=3){
        cout<<"NO"<<endl;
        return;
    }
    if (arr[0]==arr[1] ||arr[1]==arr[2] ) {
        cout<<"NO"<<endl;
        return;
    }
    if (count==3) {
        cout<<"YES"<<endl;
        for (int i=0;i<3;i++){
            cout<<arr[i]<<" ";
        }
    }
    cout<<endl;
}
void prob1372B(int n){
    int res = 1;
    for (int i=2;i<=sqrt(n);i++){
        if (n%i==0){
            if (i>1){
                res = max(res,n/i);
            }
            if (n/i>1){
                res = max(res,i);
            }
        }
    }
    cout<<res<<" "<<n-res<<endl;
}
void prob1511B(int a,int b,int c){
    string x = '1'+string(a-1,'0');
    string y = string(b-c+1,'1') + string(c-1,'0');
    cout<<x<<" "<<y;
}
//1526B 
void prob1526B(int n){
    for (int i=0;i<n/111;i++){
        if ((n-i*111)%11==0){
            cout<<"YES";
            return;
        }
    }
    cout<<"NO";
}
void prob1885C(int n){
    int x = n;
    int resbai1885;
    for (int j=1;j<=sqrt(n);j++){
        if (n%j==0 && bcnn(j,n/j)==x){
            resbai1885 = j;
        }
    }
    cout<<resbai1885<<" "<<n/resbai1885;
}
void prob1454D(int n){
    int x=n;
    vector <pair<int,int>> v;
    for (int i=2;i<=sqrt(n);i++){
        int count(0);
        if (n%i==0){
            while (n%i==0){
                count++; 
                n/=i;
            }
            if (count!=0)
            v.push_back({count,i});
        }
    }
    if (n!=1){
        v.push_back({1,n});
    }
    sort(v.begin(),v.end());
    reverse(v.begin(),v.end());
    int dem = v[0].first;
    int res =1;
    cout<<v[0].first<<endl;
    for (int i=1;i<dem;i++){
        cout<<v[0].second<<" ";
        res *=v[0].second;
    }
    if (res!=x){
        cout<<x/res<<endl;
    }
    else {
        cout<<endl;
    }
}
int mod = 1000000007;
void binpow(int a,int b){
    int res = 1;
    while (b){
        if (b%2!=0){
            res*=a;
            res%=mod;
        }
        a*=a;
        a%=mod;
        b/=2;
    }
    cout<<res;
}
int main(){
    int n;
    cin>>n;
    prob1454D(n);
    // prob1885C(n);
    // int a,b,c;
    // cin>>a>>b>>c;
    // prob1511B(a,b,c);
    // int t;
    // cin>>t;
    // while (t--){
    //     int n;
    //     cin>>n;
    //     prob1372B(n);    
    // }
    // cout<<prob1360D(n,k)<<endl;
    // int t;
    // cin>>t;
    // while (t--){
    //     int b;
    //     cin>>b;
    //     cout<<bai2(b)<<endl;
    // }
}
//định lí nhỏ của ferma m là snt thì tìm khả nghịch dựa vào hàm powmod(a,m-2,m) A^-1 = A^m-2 %m
//chia kẹo euler Cn-1 thanh gậy vào m-1 vị trí
