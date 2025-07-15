//DE QUY
#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
int tongdequy(int n){
	if (n==1) return n;
	else return n+tongdequy(n-1);
}
int tongdequybinhphuong(int n){
	if (n==1) return pow(n,2);
	else return pow(n,2)+tongdequybinhphuong(n-1);
}
long long tongdequybacba (int n){
	if (n==1) return n*n*n;
	else return pow(n,3)+tongdequybacba(n-1);
}
long long tinhtongmu (int n){
	if (n==1) return -1;
	else return pow(-1,n)*n+tinhtongmu(n-1);
}
long long tinhtongmuc2(int n){
	if (n==1) return -1;
	if (n%2==0) return n+tinhtongmuc2(n-1);
	else return tinhtongmuc2(n-1)-n;
}
int mod=1e9+7;
int giaithua (int n){
	if (n==1) return n;
	else return (n%mod*giaithua(n-1)%mod)%mod;
}
int dqfibo(int n){
	if (n==1) return 0;
	if (n==2) return 1;
	else return dqfibo(n-1)+dqfibo(n-2);
}
int tohop(int  n,int k){
	if (k==0||n==k) return 1;
	else return tohop(n-1,k-1)+tohop(n-1,k);
}
int dqucln(int a,int b){
	if (b==0) return a;
	else return __gcd(a,b%a);
}
int du(int a,int b){
	return ((a%mod)*(b%mod))%mod;
}
int dqpow(int a,int b){
	if (b==0) return 1;
	int x=dqpow(a,b/2);
	if (b%2==0) return du(x,x);
	else{
		long long res= du(x,x);
		return du(res,a);
	}
}
void dqnhiphan(long long n){
	if (n==0) {
		return;//ket thuc de quy
	}
	dqnhiphan(n/2);
	cout<<n%2;
}
void dqnhiphan2(long long n){
	if (n==0) {
		return;//ket thuc de quy
	}
	dqnhiphan2(n/16);
	int res= n%16;
	if (res<10) cout<<res;
	else cout<<(char)(res+55);
}
int dqtongchuso(long long n){
	if (n<10) return n;
	else return n%10 + dqtongchuso(n/10);

}
int dqcountcs(long long n){
	if (n<10) return 1;
	else return 1 + dqcountcs(n/10);

}
int dequysodau(long long n){
	if (n<10) return n;
	else return dequysodau(n/10);
}
int dqmax(int n){
	if (n<10) return n;
	else return max(n%10 , dqmax(n/10));
}
int dqmin(int n){
	if (n<10) return n;
	else return min(n%10,dqmin(n/10));
}
void dqtungcstrai(int n){
	if (n<10){
		cout<<n<<" ";
		return;
	}
	dqtungcstrai(n/10);
	cout<<n%10<<" ";
}
void dqtungcsphai(int n){
	if (n<10){
		cout<<n<<" ";
		return;
	}
	cout<<n%10<<" ";
	dqtungcsphai(n/10);
}
int dqsumsc(int n){
	if (n<10){
		if (n%2==0) return n;
		else return 0;
	}
	else if (n%10%2==0)
		return n%10+dqsumsc(n/10);
		else return dqsumsc(n/10);
}
int dqsumsl(int n){
	if (n<10){
		if (n%2!=0) return n;
		else return 0;
	}
	else if (n%10%2!=0)
		return n%10+dqsumsl(n/10);
		else dqsumsl(n/10);
}
int dqthaotac(int n){
	if (n==1) return 0;
	int x = 1e7,y=1e7,z=1e7;
	if (n%2==0){
		x= 1 + dqthaotac(n/2);
	}
	if (n%3==0){
		y=1+dqthaotac(n/3);
	}
	if (n>1){
		z=1+dqthaotac(n-1);
	} 
	return min(x,min(y,z));
}
bool mangdx(int arr[],int l, int r){
	if (l>=r) return 0;
	if (arr[l]!=arr[r]) return 0;
	else return (arr,l+1,r-1);
}
void inmang(int arr[],int n){
	if (n==0) 
	return;
	inmang(arr,n-1);
	cout<<arr[n-1]<<" ";
}
void inmang2(int arr[],int n){
	if (n==0) 
	return;
	cout<<arr[n-1]<<" ";
	inmang2(arr,n-1);
	
}
int mangchan(int arr[],int n){
	if (n==1){
		if (arr[0]%2!=0) return false;
		else return true;
	}
	if (arr[n-1]%2!=0) return false;
	else return mangchan(arr,n-1);
}
int mangtangdan(int arr[],int n){
	if (n==1){
		return true;
	}
	if (arr[n-2]>=arr[n-1]) return false;
	else return mangtangdan(arr,n-1);
}
int main(){
	int n;
	cin>>n;
	int arr[n];
//	int l=0,r=n-1;
	for (int i(0);i<n;i++){
		cin>>arr[i];
	}
	if (mangtangdan(arr,n)) cout<<"yes";
	else cout<<"no";
/*	if (mangchan(arr,n)){
		cout<<"yes";
	}
	else cout<<"no";*/
//	inmang(arr,n);
	//cout<<endl;
	//inmang2(arr,n);
/*	if (mangdx(arr,l,r)){
		cout<<"yes";
	}
	else 
	cout<<"no";*/
//	cout<<dqthaotac(n);
//	cout<<dqsumsl(n);
//	cout<<dqsumsc(n);
/*	dqtungcsphai(n);
	cout<<endl;
	dqtungcstrai(n);*/
//	cout<<dqmax(n)<<" "<<dqmin(n);
//	cout<<dequysodau(n);
//	cout<<dqcountcs(n);
//	cout<<dqtongchuso(n);
/*	if (n==0) cout<<0<<endl;
	else
	dqnhiphan(n);*/
//	int k;
//	cin>>k;
//	cout<<dqpow(n,k);

//	int k;cin>>k;
//	cout<<dqucln(n,k)<<" "<<k/dqucln(n,k)*n;
//	cout<<tohop(n,k);
//	cout<<dqfibo(n);
//	cout<<giaithua(n);
//	cout<<tongdequy(n);
//	cout<<tongdequybinhphuong(n);
//	cout<<tongdequybacba(n);
//	cout<<tinhtongmu(n);
}
