#include <bits/stdc++.h>
using namespace std;
int arr[100];int n;int check;
void khoitao(string s){
    int i = s.size()-1;
    while (i>=0 && s[i]=='1'){
        s[i]='0';
        i--;
    }
    if (i!=-1) s[i]='1';
}
void reverse (int arr[],int l,int r){
    while (l<=r){
        swap(arr[l],arr[r]);
        l++;r--;
    }
}
void reversestring (string arr[],int l,int r){
    while (l<=r){
        swap(arr[l],arr[r]);
        l++;r--;
    }
}
int k;
void tapconmin(){
    for (int i=1;i<=k;i++){
        arr[i]=i;
    }
}
void sinhhoanvi(){
    int i = k-1;
    while (i>=1 && arr[i]>arr[i+1]){
        --i;
    }
    if (i==0) check=0;
    else {
        int j = k;
        while (arr[i]>arr[j]){
            --j;
        }
        swap(arr[i],arr[j]);
    }
    reverse(arr,i+1,k);
}
void sinhtohop(){
    int i = k;
    while (i>=1 && arr[i]==n-k+i){
        i--;
    }
    if (i==0) check = 0;
    else {
        arr[i]++;
        for (int j = i+1;j<=k;j++){
            arr[j]= arr[j-1]+1;
        } 
    }
}
void hvnguoc(){
    for (int i=1;i<=n;i++){
        arr[i]=n-i+1;
    }
} //BAI 6
void sinhhvnguoc(){
    int i = n-1;
    while (i>=1 && arr[i]<arr[i+1]){
        --i;
    }
    if (i==0) check=0;
    else {
        int j= n;
        while (arr[i]<arr[j]){ // đi tìm arr[j] j chạy từ i+1 ->n <arr[i] và lớn nhất trong đám <arr[i]
            --j;
        }
        swap(arr[i],arr[j]);
    }
    reverse(arr,i+1,n);
}
string s[100];
void dongian(){
    sort(s,s+n);
} //BAI 7
void sinhstring(){
    int i = n-1;
    while (i>=1&&s[i]>s[i+1]){
        i--;
    }
    if (i==0) check =0;
    else {
        int j=n;
        while (s[i]>s[j]){
            j--;
        }
        swap(s[i],s[j]);
    }
    reversestring(s,i+1,n);
}
void ktbai8(){
    for (int i=1;i<=n;i++){
        arr[i]=i;
    }
}
void bai8(){
    int i = n-1;
    while (i>=1 && arr[i]>arr[i+1]){
        i--;
    }
    if (i==0) check = 0;
    else {
        int j = n;
        while (arr[i]>arr[j]){
            j--;
        }
        swap(arr[i],arr[j]);
    }
    reverse(arr,i+1,n);
}
bool checkbai8(int arr[],int barr[]){
    for (int i=1;i<=n;i++){
        if (arr[i]!=barr[i]) return false;
    }
    return true;
}
void ktbai9(){
    for (int i=1;i<=k;i++){
        arr[i]=i;
    }
}
void sinhbai9(){
    int i = k;
    while (i>=1 && arr[i]==n-k+i){
        --i;
    }
    if (i==0) check =0;
    else {
        arr[i]++;
        for (int j=i+1;j<=k;j++){
            arr[j]=arr[j-1]+1;
        }
        
    }
}
bool checkbai9(int arr[],int barr[]){
    for (int i=1;i<=k;i++){
        if (arr[i]!=barr[i]) return false;
    }
    return true;
}
void ktbai10(){
    for (int i=1;i<=k;i++){
        arr[i]=1;
    }
}
void sinhbai10(){
    int i=k;
    while (i>=1&&arr[i]==n){
        i--;
    }
    if (i==0) check = 0;
    else {
        arr[i]++;
        for (int j = i+1;j<=k;j++){
            arr[j]=1;
        }
    }
}
int dem;
void ktbai11(){
    dem = 1;
    arr[1]=n;
}
void sinhbai11(){
    int i =dem;
    while (i>=1&&arr[i]==1){
        i--;
    }
    if (i==0) check =0;
    else {
        arr[i]--;
        int thieu = dem-i+1;
        dem=i;
        int q = thieu /arr[i];
        int r = thieu%arr[i];
        if (q!=0){
            for (int j=1;j<=q;j++){
                arr[++dem]=arr[j];
            }
        }
        if (r!=0){
            arr[++dem]=r;
        }
    }
}
void ktaobai12(){
    for (int i=1;i<=n;i++){
        arr[i]=0;
    }
}
void sinhbai12(){
    int i = n;
    while (i>=1&&arr[i]==1){
        arr[i]=0;
        i--;
        
    }
    if (i==0) check =0;
    else {
        arr[i]=1;
    }
}
void ktbai13(){
    for (int i=1;i<=n;i++){
        arr[i]=0;
    }
}
void sinhbai13(){
    int i = n;
    while (i>=1 &&arr[i]==1){
        arr[i]=0;
        i--;
    }
    if (i==0) check =0;
    else {
        arr[i]=1;
    }
}
void ktaobai9(){
    int z = n;
    //arr[i-1]+1<=arr[i]<<n-k+i
    for (int i=k;i>=1;i--){
        arr[i] = z--;
    }
}
void sinhbai9new(){
    int i = k;
    while (i>=1&&arr[i]-arr[i-1]==1){
        i--;
    }
    if (i==0) check =0;
    else {
        int m =n;
        arr[i]--;
        for (int j = k ;j>i;j--){
            arr[j] = m--;
        }
    }
}
void ktbai14(){
    // 6 là 0, 8 là 1
    for (int i=1;i<=n;i++){
        arr[i]=6;
    }
}
void sinhbai14(){
    int i = n;
    while (i>=1 && arr[i]==8){
        arr[i]=6;;
        i--;
    }
    if (i==0) check =0;
    else {
        arr[i]=8;
    }
}
bool checkbai14(){
    if (arr[0]!=8 || arr[n]!=6) return false;
    for (int i=1;i<=n;i++){
        if (arr[i]==8 && arr[i-1]==8) return false;
        if (i>3&&arr[i]==6&&arr[i-1]==6&&arr[i-2]==6) return false;
    }
    return true;

}
char bai15[200];int size;
void reversechar (char bai15[],int l,int r){
    while (l<=r){
        swap(bai15[l],bai15[r]);
        l++;r--;
    }
}
void sinhbai15(){
    int i = strlen(bai15)-2;
    while (i>=0&&bai15[i]>bai15[i+1]){
        i--;
    }
    if (i==-1) check =0;
    else {
        int j = strlen(bai15)-1;
        while (bai15[i]>bai15[j]){
            j--;
        }
        swap(bai15[i],bai15[j]);
    }
    reversechar(bai15,i+1,strlen(bai15)-1);
}
void ktbai16(){
    for (int i=1;i<=k;i++){
        arr[i]=i;
    }
}
void sinhbai16(){
    int i = k;
    while (i>=1&& arr[i]==n-k+i){
        --i;
    }
    if (i==0) check =0;
    else {
        arr[i]++;
        for (int j=i+1;j<=k;j++){
            arr[j]=arr[j-1]+1;
        }
}
}
bool checkbai16(int arr[],int barr[]){
    for (int i=1;i<=k;i++){
        if (arr[i]!=barr[i]) return false;
    }
    return true;
}
string bai18;
void sinhbai18(){
    int i = bai18.size()-1;
    while (i>=0&&bai18[i]=='8'){
        bai18[i]='0';
        i--;
    }
    if (i==-1) check =0;
    else {
        bai18[i]='8';
    }
}
long long mangres[301];
// void kqbai18(){
    
// }
string resbai18[3000];
string bai19;
void ktbai19(){
    for (int i=1;i<=bai19.size()-1;i++){
        bai19[i]=0;
    }
}
string reversemangchar(string s){
    int l = 0;
    int r = s.size()-1;
    while (l<=r){
        swap(s[l],s[r]);
        l++;r--;
    }
    return s;
}
void sinhbai19(){
    int i = bai19.size()-1;
    while (i>=0 && bai19[i]=='1'){
        bai19[i]='0';
        i--;
    }
    if (i==-1) check =0;
    else {
        bai19[i]='1';
    }
}
string bai19mang[302];
int main(){
    cin>>n;
    int size(0);
    for (int i=1;i<=n/2;i++){
        check =1;
        bai19 = string(i,'0');
        while (check){
            string t = reversemangchar(bai19);
            bai19mang[size++]=bai19+t;
            sinhbai19();
        }
    }
    sort (bai19mang,bai19mang+size);
    for (int i=0;i<size;i++){
        cout<<bai19mang[i]<<endl;
    }
    
    
    
    // bai18 = "00000000000";
    // int sizebai18 =1;
    // check =1;
    // while (check){
    //     resbai18[sizebai18++]=bai18;
    //     sinhbai18();
    // }
    // for (int i=1;i<302;i++){
    //     for (int j=1;j<sizebai18;j++){
    //         long long ketqua = stoll(resbai18[j]);
    //         if (ketqua!=0 && ketqua%i==0){
    //             mangres[i]= ketqua;
    //             break;
    //         }
    //     }
    // }
    // kqbai18();
    // int t;
    // cin>>t;
    // while (t--){
    //     int j;
    //     cin>>j;
    //     cout<<mangres[j]<<endl;
    // }
    



    // cin>>n;
    // cin>>k;
    // int barr[k];
    // for (int i=1;i<=k;i++){
    //     cin>>barr[i];
    // }
    // int res[k];
    // ktbai16();
    // check = 1;
    // while (check){
    //     sinhbai16();
    //     if (checkbai16(arr,barr)) {
    //         sinhbai16();
    //         for (int i=1;i<=k;i++){
    //         res[i]=arr[i];
    //         }
    //         break;
    //     }
        
    // }
    // for (int i=1;i<=k;i++){
    //     cout<<res[i]<<" ";
    // }



    // string s;
    // cin>>s;
    // set<char> se;
    // for (char x:s){
    //     se.insert(x);
    // }
    // int demsize = 0;
    // for (char x:se){
    //     bai15[demsize++]=x;
    // }
    // check =1;
    // while (check){
    //     for (int i=0;i<strlen(bai15);i++){
    //         cout<<bai15[i];
    //     }
    //     cout<<endl;
    //     sinhbai15();
    // }


    // cin>>n;
    // ktbai13();
    // check = 1;
    // sinhbai13(); // loại bỏ trường hợp tập rỗng
    // vector<string> v;
    // while (check){
    //     string res = "";
    //     for (int i=1;i<=n;i++){
    //         if (arr[i]==1){
    //             res += to_string(i)+" ";
    //         }
    //     }
    //     v.push_back(res);
    //     sinhbai13();
    // }
    // sort (v.begin(),v.end());
    // for (int i(0);i<v.size();i++){
    //     cout<<v[i]<<endl;
    // }



    // cin>>n;
    // cin>>k;
    // ktbai10();
    // check =1;
    // while (check){
    //     for (int i =1;i<=k;i++){
    //         cout<<arr[i];
    //     }
    //     cout<<endl;
    //     sinhbai10();
    // }



    // int barr[100];
    // for (int i=1;i<=k;i++){
    //     cin>>barr[i];
    // }
    // ktbai9();
    // int dem(0);
    // check =1;
    // int vitri;
    // while (check){
    //     dem++;
    //     if (checkbai9(arr,barr)){
    //         vitri = dem;
    //     }
    //     sinhbai9();
    // }
    // check = 1;
    // cout<<dem-vitri+1;
    
    








    // ktbai8();
    // check =1;
    // int res=0;
    // while (check){
    //     res++;
        
    //     if (checkbai8(arr,barr)){
    //         cout<<res;
    //         break;
    //     }
    //     bai8();
    // }




    // dongian();
    // check =1;
    // while(check){
    //     for (int i=1;i<=n;i++){
    //         cout<<s[i]<<' ';
    //     }
    //     cout<<endl;
    //     sinhstring();
    // }




    //cin>>k;
    // hvnguoc(); Bai 6
    // check = 1;
    // while (check){
    //     for (int i=1;i<=n;i++){
    //         cout<<arr[i];
    //     }
    //     cout<<endl;
    //     sinhhvnguoc();
    // }
    //tapconmin();


    // for (int i=1;i<=k;i++){
    //     cin>>arr[i];
    // }
    // sinhtohop();
    // if (check ==0){
    //     tapconmin();
    // }
    // for (int i=1;i<=k;i++){
    //     cout<<arr[i]<<" ";
    // }


    // check =1;
    // while (check){
    //     for (int i=1;i<=k;i++){
    //         cout<<arr[i]<<" ";
    //     }
    //     cout<<endl;
    //     sinhtohop();
    // }


}