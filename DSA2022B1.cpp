#include <iostream>
#include <cmath>
using namespace std;
bool arr[1000000];
long long maxn = 100000;
void sang(){
    for (int i=0;i<=maxn;i++){
        arr[i]=true;
    }
    arr[0]=arr[1]=false;
    for (int i=2;i<=sqrt(maxn);i++){
        if (arr[i]){
        for (long long j = i*i;j<=maxn;j+=i){
            
            arr[j]=false;
        }
        }
    }
}
long long ucln (long long a, long long b){
    while (b){
        int temp = a%b;
        a = b;
        b = temp;
    }
    return a;
}
//tính tích các ước của n = n^ (số nghiệm dương /2) đúng vs mọi th
long long bcnn (long long a,long long b){
    return a / ucln(a,b)*b;
}
//ucln trong mảng
int gcdofarray(int arr[],int n){
    int res =0; // để lấy gcd của thằng đầu tiên
    for (int i=0;i<n;i++){
        res = ucln(res,arr[i]);
    }
    return res;
}
void lcmofarray(int arr[],int n){
    int res = arr[0];
    int k;
    cin>>k;
    for (int i(0);i<n;i++){
        res =bcnn(res,arr[i]);
    }
    cout<<res%k;
}
//(a+b)%c= (a%c+b%c)%c trừ vs nhân y chang
//(a^b)%c = (a%c)^b %c
//(a/b)%c = (a%c*b^-1)%c
void chiadunhieuso(int arr[],int n){
    int k; //số cần lấy dư
    cin>>k;
    int res = 0;
    for (int i=0;i<n;i++){
        res =res + (arr[i]%k);
        res %= k;
    }
    cout<<res;
}
int powMod (long long a, long long b,long long c){
    int res = 1;
    a%=c;
    for (int i=1;i<=b;i++){
        res *=a;
        res%=c;
    }
    return res;
}
int mod = 1000000007;
//bài toán lấy số fibo thứ n %(10^9+7)
long long fibo (int n){
    long long fibo[n+1];
    fibo[0]=0;
    fibo[1]=1;
    for (int i=2;i<=n;i++){
        f[i] = f[i-1]+f[i-2];
        f[i]%=mod;
    }
    return f[n]%mod;
}
long long binpow(long long a,long long b){
    int res =1;
    while (b){
        if (b%2==1) res *=a;
        a*=a;
        b/=2;
    }
    return res;
}
//CSN u1*(q^n-1)/q-1
//tích k stn liên tiếp luôn chia hết cho k!
int ckn (int n,int k){
    int res =1;
    k = min(k,n-k);
    for (int i=0;i<k;i++){
        res *= (n-i);
        res/=(i+1);
    }
    return res;
}
//Công thức legendre
//Cho n, số ngto K. Tìm x sao cho n! chia hết cho k^x x là max
int degree (int n,int k){
    int res=0;
    for (int i=k;i<=n;i+=k){
        int m =i;
        while (m%k==0){
            res++;
            m/=k;
        }
    }
}
int legendre (int n,int k){
    int res = 0;
    for (int i=k;i<=n;i*=k){
        res = res + n/i;
    }
    return res;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i(0);i<n;i++){
        cin>>arr[i];
    }
    lcmofarray(arr,n);
    // int t;
    // cin>>t;
    // sang();
    
    // while(t--){
    //     long long n;
    //     cin>>n;
    //     if (arr[n]){
    //     cout<<1<<endl;
    // }
    // else cout<<0<<endl;
    // }
}