#include <iostream>
#include <bits/stdc++.h>
using namespace std;
//Phương pháp sinh: Bài toán sinh nhị phân
//Bài toán sinh tổ hợp chập k
//Sinh hoán vị
//Sinh phân hoạch
//3 điều kiện: Xác định dc cấu hình đầu tiên, cuối cùng, có thuật toán để từ cấu hình hiện tại sinh ra dc cái kế tiếp
//<mã giả> Khởi tạo cấu hình đầu tiên
//while (<chua phải cấu hình cuối>)
//<xử lí cấu hình hiện tại>
//<sinh ra cấu hình kế tiếp>
//đề: in ra xâu np có độ dài n;
int n; int arr[100]; int check;
void khoitao (){
    for (int i=1;i<=n;i++){
        arr[i]=0;
    }
} //Sinh ra cấu hình đầu tiên
// bool check(){ 
//     //Check cấu hình cuối cùng
//     for (int i=1;i<=n;i++){
//         if (arr[i]==0) return false;
//     }
//     return true;
// }
// void sinh(){
//     // bắt đầu từ bit cuối;
//     int i = n;
//     check = 1;
//     while (i>=1 && arr[i]==1){
//         arr[i]=0;
//         --i;
//     }
//     if (i==0){
//         check = 0;
//     }
//     else arr[i]=1; //bật bit đấy thành 1 Vd 11111
// }
void cauhinhdautien(){
    for (int i=1;i<=n;i++){
        arr[i]=0;
    }
}
void trainsinh(){
    int i=n;
    while (i>=1&&arr[i]==1){
        arr[i]=0;
        i--;
    }
    if (i==0) check = 0;
    else arr[i]=1;
}
int k;
bool checkKbit1 (){
    int count(0);
    for (int i=1;i<=n;i++){
        if (arr[i]==1) count+=arr[i];
    }
    return count==k;
}
bool checkdk2(){
    int pair(0);
    int dem(0);
    for (int i=1;i<=n;i++){
        if (arr[i]==1) dem++;
        else {
            if (dem>k) return false;
            if (dem==k) pair++;
            dem =0;
        }
    }
    if (dem>k) return false;
    if (dem==k) pair++;
    dem =0;
    return pair==1;
}
void sonhonhat(){
    for (int i=1;i<=k;i++){
        arr[i]=i;
    }
}
//sinh to hop
void sinhso(){
    int i =k;
    while (i>=1&&arr[i]==n-k+i){
        i--;
    }
    if (i==0) check=0;
    else {
        arr[i]++;
        for (int j = i +1;j<=k;j++){
            arr[j]=arr[j-1]+1;
        }
    }
} 
//sinh hoán vị
void reverse (int arr[],int l,int r){
    
    while (l<=r){
        swap(arr[l],arr[r]);
        l++;r--;
    }
}
void sonhonhatbienn(){
    for (int i=1;i<=n;i++){
        arr[i]=i;
    }
}
void solonmamin(){
    int i = n-1;
    while (i>=1 && arr[i]>arr[i+1]){
        --i;
    }
    if (i==0) check = 0; //cấu hình cuối cùng
    else {
        //đi tìm arr[j] j chạy từ i+1 ->n >arr[i] và nhỏ nhất trong đám >arr[i]
        int j=n;
        while (arr[i]>arr[j]) {
            --j;
        }
        swap(arr[i],arr[j]);
    }
    reverse(arr,i+1,n);
}
//sinh phân hoạch
int dem;
void ktaocauhinh(){
    dem=1;
    arr[1]=n;
}
void sinh2(){
    //bắt đầu từ số hạng cuối
    int i=dem;
    while (i>=1 && arr[i]==1){
        i--;
    }
    if (i==0) check =0;
    else {
        arr[i]--;
        int thieu = dem-i+1; //số lượng số 1 lấy đi và 1 đơn vị của số đầu tiên khác 1
        dem =i; //reset biến đếm về vị trí đầu tiên khác 1 từ phải qua
        int q = thieu / arr[i];
        int r = thieu %arr[i];
        if (q!=0){
            for (int i=1;i<=q;i++){
                arr[++dem]= arr[i];
            }
        }
        if (r!=0){
            arr[++dem]= r;
        }
    }
}
void chiatao(int arr[],int n){
    int res =INT_MIN;
    for (int i(0);i<pow(2,n);i++){
        int sum1(0);int sum2(0);
        for (int j(0);j<n;j++){
            if (i&(1<<j)){
                sum1+=arr[j];
            }
            else {
                sum2+=arr[j];
            }
        }
        res = min(res,abs(sum1-sum2));
    }
    cout<<res;
}
int main(){
    cin>>n;
    check = 1;
    sonhonhatbienn();
    while (check){
        for (int i=1;i<=n;i++){
            cout<<arr[i];
        }
        cout<<endl;
        solonmamin();
    }




    // cin>>k;
    // sonhonhat();
    // check = 1;
    // while (check){
    //     for (int i=1;i<=k;i++){
    //         cout<<arr[i];
    //     }
    //     cout<<endl;
    //     sinhso();
    // }



    // cin>>n;
    // cin>>k;
    // khoitao();
    // check = 1;
    // while (check){
    //     if (checkKbit1()){
    //         for (int i=1;i<=n;i++){
    //             cout<<arr[i];
    //         }
    //         cout<<" ";
    //     }
    //     trainsinh();
    // }
    // cout<<endl;
    // check = 1;
    // while (check){
    //     if (checkdk2()){
    //         for (int i=1;i<=n;i++){
    //             cout<<arr[i];
    //         }
    //         cout<<" ";
    //     }
    //     trainsinh();
    // }



    // check = 1;
    // while (check){
    //     for (int i=1;i<=n;i++){
    //     if (arr[i]==1) cout<<"A";
    //     else cout<<"B";
    //     }
    //     cout<<endl;
    //     trainsinh();
    // }
    // string s;
    // cin>>s;
    // int i = s.size()-1;
    // while (i>=0 && s[i]=='1'){
    //     s[i]='0';
    //     --i;
    //   
    // }
    // if (i!=-1){
    //     s[i]='1';
    // }
    // cout<<s;
    



    // cin>>n;
    // khoitao();
    // while (check){
    //     for (int i=1;i<=n;i++){
    //         cout<<arr[i];
    //     }
    //     cout<<endl;
    //     sinh();
    //    
    // }
    // for (int i(1);i<=n;i++){
    //     cout<<arr[i];
    // }
}