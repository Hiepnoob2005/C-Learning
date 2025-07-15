//sliding window != kadane
#include <iostream>
 #include <algorithm>
 #include <array>
 #include <vector>
 #include <cmath>
 #include <iomanip>
 using namespace std;
 int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i(0);i<n;i++){
        cin>>arr[i];
    }
    int res=0, cnt =0 ,idx,b[n]; //mảng b để lưu chỉ số bắt đầu của dãy tăng lt dài nhất
    int dem=1 ; //tăng liên tiếp lên dc bn, cnt là bao nhiêu cụm có cùng độ dài, dem độ dài của dãy con
    // res là chỉ số cuối của dãy tăng liên tiếp dài nhất
    for (int i(1);i<n;i++){
        if (arr[i]>=arr[i-1]){
            dem++;
        }
        else dem=1;
        if (dem>res){
            res=dem;
            b[0]=i-res+1;
            cnt=1;
        }
        else if (dem==res){
             // tăng số lw dãy con liên tiếp
            b[cnt]=i-res+1;
            cnt++;
        }
    }
    // for (int i(0);i<cnt;i++){
    //     cout<<i<<" "<<endl;
        for (int j(0);j<res;j++){
            cout<<arr[b[0]+j]<<" ";
        }
    //}
    // int sum(0);
    // int max1=INT_MIN;
    // for (int i(0);i<n;i++){
    //     sum+=arr[i];
    //     max1=max(sum,max1);
    //     if (sum<0){
    //         sum=0;
    //     }
    // }
    // cout<<max1;
    // int t;
    // cin>>t;
    // while (t--){
    //     int n,k;
    //     cin>>n>>k;
    //     int arr[1001];
    //     for (int i(0);i<n;i++){
    //         cin>>arr[i];
    //     }
    //     int sum(0);
    //     for (int i(0);i<k;i++){
    //         sum+=arr[i];
    //     }
    //     long long res= sum,idx=0;
    //     for (int i=k;i<n;i++){
    //         sum=sum-arr[i-k]+arr[i];
    //         if (sum>res){
    //             res=sum;
    //             idx=i-k+1;
    //         }
    //     }
    //     cout<<res;
    //     for (int j=0;j<k;j++){
    //         cout<<arr[idx+j]<<" ";
    //     }
    // }
 }