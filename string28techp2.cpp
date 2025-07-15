#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
#include <map>
#include <set>
#include <array>
using namespace std;
int sokogiam(string s){
    for (int i(1);i<s.size();i++){
        if (s[i]<s[i-1]) return 0;
    }
    return 1;
}
int sokotang(string s){
    for (int i(1);i<s.size();i++){
        if (s[i]>s[i-1]){
            return 0;
        }
    }
    return 1;
}
int chiadu(string a,long long  b){
    int mod=0;
    for (int i(0);i<a.size();i++){
        mod = (mod*10+(a[i]-'0'))%b;
    }
    return mod;
}
int chia4 (string s){
    if (s.size()==1){
        if ((s[0]-'0')%4==0){
            return 1;
        }
        return 0;
    }
    else {
        string temp="";
        temp+=s[s.size()-2];
        temp+=s[s.size()-1];
        if (stoi(temp)%4==0){
            return 1;
        }
        return 0;
    }
}
int tcs(string s){
    int sum(0);
    for (int i(0);i<s.size();i++){
        sum+=s[i]-'0';
    }
    return sum;
}
int chia15 (string s){
    
    if ((s[s.size()-1]-'0')%5==0&&tcs(s)%3==0){
        
            return 1;
    }
    return 0;
}
int chia25(string s){
    int n=s.size();
    if (n<2) return 0;
    else {
        string tmp = "";
        tmp+=s[n-2];
        tmp+=s[n-1];
        if (stoi(tmp)%25==0){
            return 1;
        }
    }
    return 0;
}
int chia11 (string s){
    int n=s.size();
    if (n<2) return 0;
    int   oddsum=0;
    int  evensum=0;
    for (int i(0);i<n;i++){
        if (i%2==0){
            evensum+=s[i]-'0';
        }
        else {
            oddsum+=s[i]-'0';
        }
    }
    if (abs(oddsum-evensum)%11==0){
        return 1;
    }
    else {
        return 0;
    }
}
//Remind: (a+b)%c== ((a%c)+(b%c))%c;
//số mũ %4==0 --> 2 mũ chia 5 dư 1
//số mũ %4==1 --> 2 mũ chia 5 dư 2
//số mũ %4==2 --> 2 mũ chia 5 dư 4
//số mũ %4==3 --> 2 mũ chia 5 dư 3
int chiadu5[]={1,2,4,3};
int chia5bit (string s){
    int ts(0), mod=0;
    for (int i=s.size()-1;i>=0;i--){
        if (s[i]=='1'){
            mod=(mod+chiadu5[ts%4])%5;
        }
        ts++;
    }
   if (mod==0){
    return 1;
   }
   return 0;
}
//chia hêt cho 2^k
int chia2muk(string s,int k){
    int d(0);
    int i=s.size()-1;
    while (d<k){
        if (s[i]=='1'){
            
            return 0;
        }
        d++,i--;
    }
    return 1;
}
long long trainchiadu(string a,long long b){
    int mod(0);
    for (int i(0);i<a.size();i++){
        mod = (mod*10+(a[i]-'0'))%b;
    }
    return mod;
}
long long euclid (long long a, long long b){
    while (b){
        long long temp=a%b;
        a=b;
        b=temp;
    }
    return a;
}
int tinhbinary(long long n,long long m){
    // if (m==0) return 1;
    int res=1;
    while (m!=0){
        if (m%2==1){
            res*=n;
        }
        n*=n;
        m/=2;
    }
    return res;
}
int p = 1000000007;
int luythuanhiphan(long long n,long long k){
    if (k==0){
        return 1;
    }
    int x = luythuanhiphan(n,k/2);
    if (k%2==0){
        return x*x%p;
    }
    else return ((n%p)*(x*x%p))%p;
}
int main(){
    string s,t;
    cin>>s>>t;
    int cnt[256]={0};
    for (char x:s){
        cnt[x]=1;
    } 
    for (char x:t){
        if (cnt[x]==1){
            cnt[x]=2;
        }
        else if (cnt[x]==0) {
            cnt[x]=100;
        }
    }
    for (int i(0);i<256;i++){
        if (cnt[i ]==2){
            cout<<char(i );
        }
    }
    cout<<endl;
    for (int i(0);i<256;i++){
        if (cnt[i]!=0){
            cout<<char(i);
        }
    }
        // string a;
    // int k;
    // cin>>a>>k;
    // if (chia2muk(a,k)){
    //     cout<<"YES";
    // }
    // else {
    //     cout<<"NO";
    // }
    // if (chia5bit(a)){
    //     cout<<"YES";
    // }
    // else {
    //     cout<<"No";
    // }
    // if (chia4(a)){
    //     cout<<"ýes";
    // }
    // else cout<<"no";
    // // long long b;
    // cin>>a>>b;
    // cout<<chiadu(a,b);
}
//mod=(mod*10+(s[i]-'0'))%6