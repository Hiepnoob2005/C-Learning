#include <iostream>
#include <cmath>
#include <iomanip>
#include <map>
#include <vector>
#include <array>
#include <set>
#include <algorithm>
using namespace std;
int arr[100][100];
int barr[100][100];
int snt (int n){
	if (n==1||n==0){
		return 0;
	}
	for (int i(2);i<=sqrt(n);i++){
		if (n%i==0){
			return 0;
		}
	}
	return 1;
	
}
int n,m,ans=0,a[100][100];
// void try (int i,int j,int sum ){
//     if (i==n && j==m){
//         ans=max(ans,sum);
//     }
//     else {
//         if (i+1 <=n){
//             try(i+1,j,sum+a[i+1][j]);
//         }
//         if (j+1<=m){
//             try(i,j+1,sum+a[i][j+1]);
//         }
//     }
// }
int main(){
	cin>>n;
	int arr[100][100];
	int barr[100][100];
	for (int i(0);i<n;i++){
		for (int j(0);j<n;j++){
			cin>>arr[i][j];
		}
	}
	cout<<endl;
	// for (int i(0);i<n;i++){
	// 	int count(0);
	// 	for (int j(0);j<n;j++){
	// 		if (arr[i][j]>=0){
	// 			arr[i][count]=arr[i][j];
	// 			cout<<arr[i][count]<<" ";
	// 			count++;
	// 		}
	// 	}
	// 	cout<<endl;
	// }
	for (int i = 0; i < 5;i++) {
        int count = 0;
        for (int j = 0; j < 5; j++) {
            if (arr[i][j] >= 0) {
                arr[i][count] = arr[i][j];
                cout << arr[i][count] << " ";
                count++;
            }
        }
        cout << endl;
    }
	int dong(0);
	for (int i(0);i<n;i++){
		int count(0);
		for (int j(0);j<n;j++){
			if (arr[i][j]>=0){
				arr[i][count]=arr[i][j];
				++count;
			}
		}
		if (count>=3){
			for (int j(0);j<count;j++){
				arr[dong][j]=arr[i][j];
				cout<<arr[dong][j]<<" ";
			}
			dong++;
			cout<<endl;
		}
	}
	// for (int i(0);i<dong;i++){
	// 	for (int j(0))
	// }
	// for (int i(0);i<n;i++){
	// 	int count(0);
	// 	for (int )
	// }
	// for (int i(0);i<n;i++){
	// 	for (int j=n-1;j>=0;j--){
	// 		cout<<arr[i][j]<<" ";
	// 	}
	// 	cout<<endl;
	// }
	// for (int i=0;i<n;i++){
	// 	for (int j(0);j<n;j++){
	// 		cout<<arr[j][i]<<" ";
	// 	}
	// 	cout<<endl;
	// }
	// for (int i(1);i<=n;i++){
	// 	for (int j=1;j<=n;j++){
	// 		if (i%2==1){
	// 			barr[i][j]=arr[i][j];
	// 		}
	// 		else if (i%2==0){
	// 			barr[i][j]=arr[i][n-j+1];
	// 		}
	// 	}
	// }
	// for (int i(1);i<=n;i++){
	// 	for (int j(1);j<=n;j++){
	// 		cout<<barr[i][j]<<" ";
	// 	}
	// 	cout<<endl;
	// }
	
	// cin>>m;
	// for (int i(1);i<=n;i++){
	// 	for (int j(1);j<=m;j++){
	// 		cin>>arr[i][j];
	// 	}
	// }
	// cout<<arr[1][0]<<" "<<arr[0][1];
	// for (int i(1);i<=n;i++){
	// 	for (int j(1);j<=m;j++){
	// 		if (i==1){
	// 			arr[i][j]+=arr[i][j-1];
	// 			cout<<arr[i][j]<<endl;;
	// 		}
	// 		else if (j==1 ){
	// 			arr[i][j]+=arr[i-1][j];
	// 			 cout<<arr[i][j]<<endl;;
	// 		}
	// 		else {
	// 			arr[i][j]+=max(arr[i-1][j],arr[i][j-1]);
	// 		}
	// 	}
	// }
	// cout<<arr[n][m];
	// for (int i(0);i<n;i++){
	// 	for (int j(0);j<n;j++){
	// 		cin>>arr[i][j];
	// 		barr[j][i]=arr[i][j];
	// 	}
	// }
	// cout<<endl;
	// for (int i(0);i<n;i++){
	// 	for (int j(0);j<n;j++){
	// 		cout<<barr[i][j]<<" ";
	// 	}
	// 	cout<<endl;
	// }
	// cout<<endl;
	// for (int i(0);i<n;i++){
	// 	for (int j(0);j<n;j++){
	// 		cin>>arr[i][j];
			
	// }
	// 	}
	// for (int i(0);i<n;i++){
	// 	sort (arr[i],arr[i]+n);
	// 	for (int j(0);j<n;j++){
	// 		cout<<arr[i][j]<<" ";
	// 	}
	// 	cout<<endl;
	// }
	// int count(0);
	// for (int i(0);i<n;i++){
	// 	for (int j(0);j<n;j++){
	// 		if (i==j){
	// 			if (snt(arr[i][j])){
	// 				count++;
	// 			}
	// 		}
	// 		else if (j==n-i-1&&j!=i ){
	// 			if (snt(arr[i][n-i-1])){
	// 				count++;
	// 			}
	// 		}
	// 	}
	// }
	// cout<<count;
	// int u,v;
	// cin>>u>>v;
	// //int barr[][v];
	// cout<<endl;
	// for (int i(0);i<n;i++){
	// 	for (int j(0);j<n;j++){
	// 		if (i==j){
	// 			swap(arr[i][j],arr[i][n-i-1]);
	// 		}
	// 	}
	// }
	//Cach 2:
	// for (int i(0);i<n;i++){
	// 	for (int j(0);j<n;j++){
	// 		if (i==j) {
	// 			cout<<arr[i][n-j-1]<<" ";
	// 		}
	// 		else if (j=n-i-1) {
	// 			cout<<arr[i][i]<<" ";
	// 		}
	// 		else cout<<arr[i][j]<<" "
	// 	}
	// }
	// for (int i(0);i<n;i++){
	// 	for (int j(0);j<n;j++){
	// 		if (i==u-1){
	// 			cout<<arr[v-1][j]<<" ";
	// 		}
	// 		else if (i==v-1){
	// 			cout<<arr[u-1][j]<<' ';
	// 		}
	// 		else cout<<arr[i][j]<<' ';
	// 	}
	// 	cout<<endl;
	// }
	// for (int i(0);i<n;i++){
	// 	for (int j(0);j<n;j++){
	// 		if (j==u-1){
	// 			cout<<arr[i][v-1]<<" ";
	// 		}
	// 		else if (j==v-1){
	// 			cout<<arr[i][u-1]<<' ';
	// 		}
	// 		else cout<<arr[i][j]<<' ';
	// 	}
	// 	cout<<endl;
	// }
	// for (int i(0);i<n;i++){
	//  	for (int j(0);j<n;j++){
	// 		barr[i][j]=arr[n-i-1][n-j-1];
	//  	}
	// }
	// for (int i(0);i<n;i++){
	//  	for (int j(0);j<n;j++){
	// 		barr[n-1-i][j]=arr[j][i];
	//  	}
	// }
	//Pattern 3:
	// for (int j=n-1;j>=0;j--){
	// 	for (int i(0);i<n;i++){
	// 		cout<<arr[i][j]<<" ";
	// 	}
	// }
	//Pattern 4
	// for (int i(0);i<n;i++){
	// 	for (int j=n-1;j>=0;j--){
	// 		cout<<arr[i][j]<<' ';
	// 	}
	// }
	// cout<<endl;
	// for (int i(0);i<n;i++){
	//  	for (int j(0);j<n;j++){
	// 		barr[j][n-i-1]=arr[j][i];
	//  	}
	// }
	// for (int i(0);i<n;i++){
	// 	for (int j(0);j<n;j++){
	// 		cout<<barr[i][j]<<' ';			
	// 	}
	// 	cout<<endl;
	// }
}