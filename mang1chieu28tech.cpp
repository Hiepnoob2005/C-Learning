#include <iostream>
#include <cmath>
#include <algorithm>
#include <iomanip>
#include <bits/stdc++.h>
using namespace std;
int sole(int n){
	if (n%2!=0){
		return 1;
	}
	return 0;
}
int sochan(int n){
	if (n%2==0){
		return 1;
	}
	return 0;
}
int snt (long long n){
	if (n<2) return 0;
	for (int i(2);i<=sqrt(n);i++){
		if (n%i==0) return 0;
	}
	return 1;
}
int sothuannghich(long long n){
	int lat; int temp = n;
	if (n<10) return 1;
	while (n){
		int lat(0);
		lat=lat*10+n%10;
		n/=10;
	}
	if (lat==temp) return 1;
	else return 0;	
}
int scp (long long n){
	int can = sqrt(n);
	if (can*can == n){
		return 1;
	}
	return 0;
}
int sumnt (long long n){
	int sum(0);
	while (n){
		sum+=n%10;
		n/=10;	
	}
	if (snt(sum)) return 1;
	else return 0;
}
double tbc (int arr[], int n){
	int sum(0);int count(0);
	for (int i(0);i<n;i++){
		if (snt(arr[i])){
			sum+=arr[i];
			count++;
		}
	}
	return (double) sum/count;
}
int mangdoixung (int arr[],int n){
	int l=0; int r = n-1;
	while (l<=r){
		if (arr[l]!=arr[r]) return 0;
		l++; r--;
	}
	return 1;
}
void reverse (int arr[], int n){
	int l=0; int r=n-1;
	while (l<=r){
		swap(arr[l],arr[r]);
		l++;r--;
	}
}
int n=10000007;
long long f[92];
int fibonacci(long long n){
	 f[1]=0;
 	 f[2]=1;
	for (int i(3);i<=92;i++){
		f[i]=f[i-1]+f[i-2];	
	}
	for (int i(1);i<=92;i++){
		if (f[i]==n) return 1;
	}
	return 0;
}
int gcd(long long a, long long b){
	while (b){
	int temp=a%b;
	a=b;
	b=temp;}
	return a;
}
int trainmangdoixung(int arr[],int n){
	int l=0,r=n-1;
	while (l<=r){
		if (arr[l]!=arr[r]) return 0;
		l++;r--;
	}
	return 1;
}
int mangtang (int arr[],int n){
	for (int i(1);i<n;i++){
		if (arr[i]<=arr[i-1]) return 0;
	}
	return 1;
}
int diehard (int arr[],int n){
	int d25(0),d50(0);
	for (int i(0);i<n;i++){
	if (arr[i]==25){
		d25++;
	}
	else if (arr[i]==50){
		if (d25==0) return 0;
		d50++;
		d25--;
	}
	else {
		if (d25>0&&d50>0){
			d50--;d25--;
		}
		else if (d25>=3) d25-=3;
		else return false;
		}
	}	
	return true;
}
bool used [1000007];
int dem[10000007]={0};
int main(){
	int arr[1000];
	int F[1000];
	int barr[1000];
	int n;
	cin>>n;
	for (int i(0);i<n;i++){
		cin>>arr[i];
	}
	for (int i(0);i<n;i++){
		if (dem[arr[i]]==1){
			cout<<arr[i];
			return 0;
		}
		dem[arr[i]]=1;
	}
	cout<<-1;
/*	int n;
	cin>>n;
	int m;
	cin>>m;
//	int K;
//	cin>>K;
int i(0),j(0);
	long long count(0),sum(0),tich(1);
	long long tongchiadu,tichchiadu;
	int uoc;
	for (int i(0);i<n;i++){
		cin>>arr[i];
	}
	for (int i(0);i<m;i++){
		cin>>barr[i];
	}
	while (i<n&&j<m){
		if (arr[i]<=barr[j]){
			cout<<arr[i]<<" ";
			i++;
		}
		
		else {
		cout<<barr[j]<<" ";
		j++;
		}
	}
	while (i<n) {
		cout<<arr[i]<<" ";
		i++;
	}
	while (j<m){
		cout<<barr[j]<<" ";
		j++;
	}
	for (int i(0);i<n;i++){
		dem[arr[i]]++;
	}
	
*/
/*	int max1= INT_MIN,x;
	int min1=INT_MAX;
	for (int i(0);i<n;i++){
		if (dem[arr[i]]>max1){
			max1=dem[arr[i]];
			x=arr[i];
			}
		}
	cout<<x<<" "<<max1;*/
	


/*	memset (used,false,sizeof(used));
	for (int i(0);i<n;i++){
		if (used[arr[i]]==false){
			cout<<arr[i]<<" "<<dem[arr[i]]<<endl;
			used[arr[i]]=true;
		}
	}*/
/*	for (int i(0);i<1000;i++){
		if (dem[i])
			cout<<i<<" "<<dem[i]<<endl;
		
	}*/
/*	memset(used,false,sizeof(used));
	for (int i(0);i<n;i++){
		if (used[arr[i]]==false){
			count++;
			used[arr[i]]=true;
		}
	}
	cout<<count;*/
	
	/*for (int i(0);i<n;i++){
		if (dem[arr[i]]>=1){
			count++;
			dem[arr[i]]=0;
		}
	}*/
/*	int chiso=n-K;
	for (int i(0);i<=chiso;i++){
		sum+=arr[i];
		for (int j=i+1;j<K;j++){
			sum+=arr[j];
		}
		K++;
		cout<<sum<<" ";
		sum=0;
	}*/
	F[0]=arr[0];
	cout<<F[0]<<" ";
	for (int i(1);i<n;i++){
		F[i]=F[i-1]+arr[i];
		cout<<F[i]<<" ";
	}
/*	for (int i(0);i<n;i++){
		if (dem[i]!=0){
			sum+=(dem[i]*(dem[i]-1))/2;
		}
	}
	cout<<sum;*/
/*	for (int i(0);i<n;i++){
		for (int j=i+1;j<n;j++){
			if (arr[i]==arr[j]){
				count++;
			}
		}
	}
	cout<<count;*/ //cach 1
	
/*	for (int i(0);i<1000000;i++){
		if (dem[i]!=0){
			cout<<i<<" "<<dem[i]<<endl;
		}
	}
	cout<<endl;*/
/*	memset (used,false,sizeof(used));
	for (int i(0);i<n;i++){
		if (used[arr[i]]==false){
			cout<<arr[i]<<" "<<endl;
			used[arr[i]]=true;
		}
	}*/
/*	sum1=a[0]; 
	int ans(1); //doan con dai nhat
	int max_sum=INT_MIN;
	int res(0);
	for (int i(1);i<n;i++){
		if (arr[i]!=arr[i-1]){
			ans++;
			sum1+=a[i];
		}
		else {
			ans=1; // dem phan tu bi trung
			sum1=a[i];
		}
		if (ans>=res){
			res=ans;
			idx=i;
			max_sum=sum; 
		//vi tri cuoi cung de duyet vong for tiep theo
		}
		else if (ans==res&&sum>max_sum){
			idx=i;
			max_sum=sum;
		}
	}
	cout<<res<<endl;
	for (int i=idx-res+1;i<=idx;i++){
		cout<<arr[i]<<" ";
	}*/
/*	for (int i(1);i<n;i++){
		if (arr[i-1]>=arr[i]){
			sum+=arr[i-1]-arr[i]+1;
			arr[i]+= arr[i-1]-arr[i]+1;
		}
	}
	cout<<sum;*/
	
/*	int x;
	int countsl1(0),countsc1(0);
	while (cin>>x){
		if (sochan(x))countsc1++;
		else countsl1++;
	}
	int sumlc = countsc1+countsl1;
	if (sumlc%2==0 && countsc1>countsl1 || sumlc%2==1 && countsl1>countsc1){
		cout<<"yes";
	}
	else cout<<" no";*/
/*	int mang[] ={1000,500,200,100,50,20,10,5,2,1};
	for (int i(0);i<11;i++){
		if (n!=0){
		sum+=n/mang[i];
		n%=mang[i];
		}
		else break;
	}
	cout<<sum;*/
	
/*	for (int i(0);i<n;i++){
		for (int j=i+1;j<n;j++){
			if (gcd(arr[i],arr[j])==1) count++;
		}
	}
	cout<<count;*/
/*	for (int i(0);i<n;i++){
		if (i==0){
			cout<<arr[i+1]-arr[i]<<" "<<arr[n-1]-arr[i]<<endl;
		}
		else if (i==n-1){
			cout<<arr[i]-arr[n-2]<<" "<<arr[i]-arr[0]<<endl;
		}
		else 
		cout<<min((arr[i]-arr[i-1]),(arr[i+1]-arr[i]))<<" "<<max((arr[i]-arr[0]),(arr[n-1]-arr[i]))<<endl;
		
	}*/

/*	bool ok;
	for (int i(0);i<n;i++){
		for (int j(0);j<i;j++){
			if (arr[i]<=arr[j]) {
				ok = false;
				break;
			}
			ok = true;
		}
		if (ok) cout<<arr[i]<<" ";
	}*/
	
	
/*		if (mangtang(arr,n))
		cout<<"yes";
		else cout<<"no";*/
	/*int res = INT_MAX;
	int min_value;
	for (int i(0);i<n;i++){
		dem[arr[i]]++;
	}
		for (int i(0);i<n;i++){
		if (dem[i]!=0){
			cout<<arr[i]<<" xuat hien "<<dem[i]<<endl;
			
		}
	}
	int min1 = INT_MAX,x;
	int max1 = INT_MIN,y;
	for (int i(0);i<n;i++){
		if (dem[i]!=0){
			if (dem[i]>=max1){
				max1=dem[i];
				x=i;
			}
			if (dem[i]<min1){
				min1=dem[i];
				y=i;
			}
		}
	}
	cout<<x<<" "<<y<<endl;
*/
/*	for (int i(0);i<1000;i++){
		if (dem[i]){
			cout<<i<<" "<<dem[i]<<endl;
		}
	}*/
/*	int max_fre=0,x;//x là gia tri lon nhat nhieu nhat, max_fre la so lan xuat hien nhieu nhat
	for (int i(0);i<n;i++){
		if (dem[arr[i]]>max_fre||dem[arr[i]]== max_fre && arr[i]>x){
			max_fre = dem[arr[i]];
			x=arr[i];
		}
	}
	int min_fre = INT_MAX,y;
	for (int i(0);i<n;i++){
		if (dem[arr[i]]<min_fre||dem[arr[i]]==min_fre&&arr[i]<y){
			min_fre=dem[arr[i]];
			y=arr[i];
		}
	}
	cout<<x<<" "<<y<<endl;*/
/*	if (arr[0]*arr[1]<0) cout<<arr[0]<<" ";
	for (int i(1);i<n-1;i++){
		if (arr[i]*arr[i-1]<0||arr[i]*arr[i+1]<0) cout<<arr[i]<<" ";
	}
	if (arr[n-1]*arr[n-2]<0) cout<<arr[n-1];*/
//		if (trainmangdoixung(arr,n))
//			cout<<"yes";
//		else cout<<"no";

	
/*	int count1(0),count2(0),count3(0),count4(0);
	for (int i(0);i<n;i++){
		if (snt(arr[i])){
			count1++;
		}
		if (sothuannghich(arr[i])){
			count2++;
		}
		if (scp(arr[i])){
			count3++;
		}
		if (sumnt(arr[i])){
			count4++;
		}
	}
	cout<<count1<<"\n"<<count2<<"\n"<<count3<<"\n"<<count4;*/
	/*	int max_val = INT_MIN;
	int max_index;
	for (int i(0);i<n;i++){
		if (arr[i]>max_val){
			max_val=arr[i];
			max_index=i;
		}
	}
	int max2= INT_MIN;
	for (int i(0);i<n;i++){
		if (i!=max_index&&arr[i]>max2){
			max2=arr[i];
		}
	}
	cout<<max_val<<" "<<max2;*/
/*	int max_val=INT_MIN; int max2_value=INT_MIN;
	for (int i(0);i<n;i++){
		if (arr[i]>=max_val){
			max2_value=max_val;
			max_val=arr[i];}
			else if(arr[i]<max_val&&arr[i]>max2_value){
				max2_value=arr[i];
			}
	}
	cout<<max_val<<" "<<max2_value;*/
/*	int res = arr[0];
	for (int i(1);i<n;i++){
		res= __gcd(res,arr[i]);
}*/
	//cout<<res;
/*	for (int i(0);i<n;i++){
		sum+=arr[i];
		sum%=1000000007;
	}
	for (int i(0);i<n;i++){
		tich*=arr[i];
		tich%=1000000007;
	}
	cout<<sum<<endl;
	cout<<tich<<endl;
*/	
/*	int min_val = INT_MAX; int max_val=INT_MIN;
	int max_pos,min_pos;
	for (int i(0);i<n;i++){
		if (arr[i]>max_val){
			max_val=arr[i];
			max_pos = i;
		}
	}
	for (int i(0);i<n;i++){
		if (arr[i]<=min_val){
			min_val=arr[i];
			min_pos=i;
		}
	}
	cout<<min_pos<<endl;
	cout<<max_pos;*/
//	cout<<fibonacci(n);
/*	for (int i(0);i<n;i++){
		if (fibonacci(arr[i])){
			cout<<arr[i]<<" ";
			count++;
		}
	}
	if (count==0) cout<<" None ";*/
//	int nhonhat;
//	int x; cin>>x;
//	int res=INT_MAX;
/*for (int i(0);i<n;i++){
	for (int j=i+1;j<n;j++){
		res=min(abs(arr[i]-arr[j]),res);
	}
}
cout<<res;*/
/*	for (int i(0);i<n;i++){
		for (int j=i+1;j<n;j++){
			if (arr[i]+arr[j]==x){
				count++;
			}
		}
	}
	cout<<count;*/
/*	for (int i(0);i<n;i++){
		if (i%2==0 && sochan(arr[i])){
			cout<<arr[i]<<" ";
		}
	}
*/
/*	int countsl(0);
	int countsn(0);
	for (int i(0);i<n;i++){
		if (arr[i]>x){
			countsl++;
		}
		if (arr[i]<x){
			countsn++;
		}
	}
	cout<<countsn<<endl;
	cout<<countsl;*/
/*	int nhonhat;
	for (int i(0);i<n;i++){
		for (int j(i+1);j<n;j++){
			nhonhat = min(arr[i],arr[j]);
		}
	}
	for (int i(0);i<n;i++){
		if (nhonhat==arr[i]){
			count++;
		}
	}
	cout<<count;*
/*	for (int i(0);i<n;i++){
		if (snt(arr[i])){
			
			sum+=arr[i];
			count++;
		}
	}	cout<<fixed<<setprecision(3)<<(double)sum/count;*/
/*	int countsc(0),countsole(0);
	int sumsc(0);
	int sumsole(0);
//	reverse(arr,n);
	for (int i(0);i<n;i++){
		cin>>arr[i];
	}
	for (int i(0);i<n;i++){
		if (sochan(arr[i])){
		countsc++;
		sumsc+=arr[i];
	}
}
	for (int i(0);i<n;i++){
	if (sole(arr[i])) {
		countsole++;
		sumsole+=arr[i];
	}
}
	cout<<countsc<<endl;
	cout<<countsole<<endl;
	cout<<sumsc<<endl;
	cout<<sumsole<<endl;*/
	
	/*	for (int i(0);i<n;i++){
		dem[arr[i]]++;
	}
	for (int i(0);i<n;i++){
		if (dem[arr[i]]!=0){
			cout<<arr[i]<<" xuat hien "<<dem[arr[i]]<<endl;
			dem[arr[i]]=0;
		}
	}
	cout<<endl;
/*	int res = INT_MAX;
	for (int i(0);i<n;i++){
		for (int j=i+1;j<n;j++){
			res =min(res,abs(arr[i]-arr[j]));
		}
	}
	cout<<res;*/
/*	for (int i(0);i<n;i++){
		for (int j=i+1;j<n;j++){
			if (__gcd(arr[i],arr[j])==1){
				count++;
			}
		}
	}
	cout<<count;*/
/*	reverse(arr,n);
	for (int i(0);i<n;i++){
		cout<<arr[i]<<" ";
	}
*/
	
//	if (mangdoixung(arr,n)) cout<<"yes";
//	else cout<<"no";
//	cout<<tbc(arr,n);
/*	int n; 
	cin>>n;
	int arr[1000];
	int count(0);
	for (int i(0);i<n;i++){
		cin>>arr[i];
		if (sole(arr[i])){
			count++;
			cout<<arr[i]<<" ";
		}
	}
	cout<<endl;
	cout<<count;	*/
}
