// // #include <iostream>
// // using namespace std;
// // int main(){
// //         int n;
// //     cin>>n;
// //     int arr[n];
// //     int soduong(0);
// //     int soam(0);
// //     int b[n];
// //     int c[n];
// //     int pos(0);
// //     int pos2(0);
// //     for (int i(0);i<n;i++){
// //         cin>>arr[i];
// //     }
// //     for (int i(0);i<n;i++){
// //         if (arr[i]>0){
// //             soduong++;
// //             b[pos]=arr[i];
// //             pos++;
// //         }
// //         else if(arr[i]<0){
// //             soam++;
// //             c[pos2]=arr[i];
// //             pos2++;
// //         }
// //     }
// //     cout<<soduong<<" "<<soam<<endl;
// //     if (soduong==0){
// //         cout<<"-"<<endl;
// //     }
// //     if (soam==0){
// //         cout<<"-"<<endl;
// //     }
// //     for(int i(0);i<pos;i++){
// //         cout<<b[i]<<" ";
// //     }
// //     cout<<endl;
// //     for(int i(0);i<pos2;i++){
// //         cout<<c[i]<<" ";
// //     }
// //}             
// //include <iostream>
// // using namespace std;
// // int mu2(int x,int k){
// //     int temp=x;
// //     for (int i(1);i<=k;i++){
// //         x*=temp;
// //     }
// //     return x;
// // }
// // int mu(int k,int x){
// // //     int sum(0);
// // // 	int temp=x;
// // //     for (int i(0);i<k;i++){
// // //         int ak,nk;
// // //         cin>>ak>>nk;
// // //         sum+=nk*mu2(x);
// // //     }
// // //     return sum;
// // // }
// // #include <iostream>
// // #include <cmath>
// // using namespace std;
// // int pow(int x,int k){
// //     int temp=x;
// //     for (int i(1);i<=k;i++){
// //         x=x*temp;
// //     }
// //     return x;
// // }
// // int mu(int ak,int x,int nk){
// //     int sum(0);
// //    	sum+=ak*mu2(x,nk);
// //     return sum;
// // }
// // int main(){
// //     int x,k;
// //     cin>>k>>x;
// //     int sum(0);
// //     for (int i(0);i<k;i++){
// //         int ak,nk;
// //         cin>>ak>>nk;
// //         sum+=ak*mu2(x,nk);
// //         cout<<sum<<endl;
// //     }
// //     cout<<sum;
// // }
// // // 
// // #include <iostream>
// // #include <vector>
// // #include <cmath>
// // using namespace std;
// // int snt(int n){
// //     if (n==0||n==1){
// //         return 0;
// //     }
// //     for (int i(2);i<=sqrt(n);i++){
// //         if (n%i==0){
// //             return 0;;
// //         }
// //     }
// //     return 1;
// // }
// // int main(){
// //     int n;
// //     int arr[n];
// //     int count(0);
// //     while (cin>>n){
// //         if (snt(n)&&n>0){
// //             cout<<n<<" ";
// //             count+=n;
// //         }
// //     }
	
// //     cout<<endl;
// //     cout<<count;
// // // }
// #include <iostream>
// #include <map>
// #include <utility>
// #include <vector>
// #include <algorithm>

// using namespace std;
// bool cmp (pair <int,int> a,pair <int,int>b){
//     if (a.second!=b.second){
//         return a.second<b.second;
//     }
//     return a.first<b.first;
// }
// int main(){
//     int n;
//     cin>>n;
//     vector <pair<int,int>> v;
//     map <int,int> mp;
//     int arr[n];
//     for (int i(0);i<n;i++){
//         cin>>arr[i];
//         mp[arr[i]]++;
//     }
//     for (int i(0);i<n;i++){
//         if (mp[arr[i]]!=0){
//         v.push_back({arr[i],mp[arr[i]]});
//         mp[arr[i]]=0;
//         }
//     }
//     sort (v.begin(),v.end(),cmp);
   
//      int res= v[v.size()-1].first;
//      int count = v[v.size()-1].second;
//     for (auto x:v){
//         if (x.second==count){
//             x.first=res;
//             cout<<res<<" "<<count;
//             break;
//        }
//     }
     
// }
// 24120017 - Nguyen Trong An - 03
#include <iostream>
#include <cmath>
using namespace std;

struct PhanSo {
    int tu;
    int mau;
    PhanSo* next;
};

void nhapDanhSach(PhanSo*& head) {
    int tu, mau;
    char delim;
    while (cin >> tu >> delim >> mau) {
        PhanSo* newNode = new PhanSo{ tu, mau, head };
        head = newNode;
        if (delim==6) break;
    }
}

void inDanhSach(PhanSo* head) {
    while (head != nullptr) {
        cout << head->tu << "/" << head->mau << " ";
        head = head->next;
    }
    cout << endl;
}

void chinhLaiMauAm(PhanSo* head) {
    while (head != nullptr) {
        if (head->mau < 0) {
            head->tu = -head->tu;
            head->mau = -head->mau;
        }
        head = head->next;
    }
}

void xoaPhanSo(PhanSo*& head) {
    while (head != nullptr && abs(head->tu) > abs(head->mau)) {
        PhanSo* temp = head;
        head = head->next;
        delete temp;
    }

    PhanSo* current = head;
    while (current != nullptr && current->next != nullptr) {
        if (abs(current->next->tu) > abs(current->next->mau)) {
            PhanSo* temp = current->next;
            current->next = current->next->next;
            delete temp;
        }
        else {
            current = current->next;
        }
    }
}

int ucln(int a, int b) {
    int t;
    while (b) {
        t = a % b;
        a = b;
        b = t;
    }
    return a;
}

void themPhanSoDuong(PhanSo*& head) {
    PhanSo* current = head;
    while (current != nullptr) {
        if (current->tu < 0) {
            int newTu = -current->tu;
            int newMau = current->mau;
            int gcd = ucln(newTu, newMau);
            newTu /= gcd;
            newMau /= gcd;

            PhanSo* newNode = new PhanSo{ newTu, newMau, current->next };
            current->next = newNode;

            current = newNode->next;
        }
        else {
            current = current->next;
        }
    }
}

int main() {
    PhanSo* danhSach = nullptr;
    nhapDanhSach(danhSach);

    cout << "Danh sach sau khi nhap: ";
    inDanhSach(danhSach);

    chinhLaiMauAm(danhSach);
    cout << "a/ Danh sach sau khi chinh lai mau am: ";
    inDanhSach(danhSach);

    xoaPhanSo(danhSach);
    cout << "b/ Danh sach sau khi xoa phan so: ";
    inDanhSach(danhSach);

    themPhanSoDuong(danhSach);
    cout << "c/ Danh sach sau khi them phan so duong: ";
    inDanhSach(danhSach);

    return 0;
}