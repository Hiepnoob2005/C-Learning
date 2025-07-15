// #include <bits/stdc++.h>
// using namespace std;
// //Phương pháp nối kết trực tiếp: các nút cùng địa chỉ sẽ dc gom thành dslk 
// //Vd H(key)= key %M M = 5. Thêm  các khóa 25, 7, 2, 10, 40, 12, 27, 9, 28, 3. địa chỉ 0: 40,25,10
// // • Bảng băm: hash table
// // • Là một cấu trúc dữ liệu trong lập trình sử dụng để lưu trữ và truy xuất dữ liệu rất hiệu quả.
// // Hiệu quả:
// // Truy xuất nhanh.
// // • Lưu trữ lớn.
// // Nguyên tắt hoạt động: ánh xạ một khóa (key) tới một giá trị (value) bằng cách sử dụng một hàm băm (hash function) để tính toán vị trí lưu trữ trong bảng băm.
// //băm liên kết
// #define size 10
// struct Node {
//     int data;
//     Node *next;
// };
// Node *taomoi(int x){
//     Node *moi = new Node();
//     moi ->data = x;
//     moi ->next =NULL;
//     return moi;
// }
// struct Bucket {
//     Node *head;
//     Node *tail;
// };
// void init (Bucket &bk){
//     bk.head = NULL;
//    // bk.tail = NULL;
// }
// Node *bucket[size];
// void initHT(){ // ko cần tạo struct bucket
//     for (int i=0;i<size;i++){
//         bucket[i]=NULL;
//     }
// }

// // struct HashTable { //Khai báo
// //     Bucket bket[size];
// // };
// // void initHT(HashTable &Htable){
// //     for (int i=0;i<size;i++){
// //         init(Htable.bket[i]);
// //     }
// // }
// void addTailbucket(Bucket &bk,Node *moi){
//     if (bk.head==NULL){
//         bk.head = moi;
//         bk.tail= moi;
//     }
//     else{
//         bk.tail->next = moi;
//         bk.tail = moi;
//     }
// }
// int hashfunction(int value){
//     return abs(value) %size;
// }
// void addintobucket(HashTable &h,Node *moi){
//     int vitribk = hashfunction(moi->data);
//     addTailbucket(h.bket[vitribk],moi);
// }
// void addhead(int x){ // ko cần tạo struct bucket
//     Node *tmp = taoNode(x);
//     int idx = hashfuntcion(x);
//     tmp ->next = bucket[idx];
//     bucket[idx]=tmp;
// }
// int main(){
//     HashTable h;
//     initHT(h);
//     addintobucket(h,taomoi(50));
// }
// // typedef struct node {
// //     int key;
// //     struct node *next;
// // }Node;
#include <iostream>
#include <string>
#include <cstring>
#include <cmath>
#include <fstream>
#include <vector>
using namespace std;
struct Company
{
string name;
string tax_code;
string address;
};
vector<Company> ReadCompanyList(string file_name){
    fstream fin(file_name);
    string header;
    string token;
    vector<Company> com;
    Company p;
    getline(fin,header);
    while (getline(fin,token,'|')){
        if (token==""){
            p.name = "0";
        }
        else p.name = token;
        getline(fin,token,'|');
        if (token==""){
            p.address = "0";
        }
        else p.address = token;
        getline(fin,token,'\n');
        if (token==""){
            p.tax_code = "0";
        }
        else p.tax_code = token;
        com.push_back(p);
    }
    return com;
}
long long hashstring (string name){
    int length = name.size();
    int m = 1e9 +9;
    int p = 31;
    long long power = 1;
    long long hashsum =0;
    if (length <20){
        for (int i=0;i<length;i++){
            hashsum = (hashsum + (name[i]*power)%m) %m;
            power = (power*p)%m;
        //     hashsum += (((int)(name[i])%m)*(pow(p%m,i)%m)) % m;
        }
    }
    else {
        string t = name.substr(length-20,20);
        for (int i=0;i<t.size();i++){
            hashsum = (hashsum + (t[i]*power)%m) %m;
            power = (power*p)%m;
            // hashsum += (((int)(t[i])%m)*((pow(p%m,i))%m)) % m;
        }
    }
    return hashsum%m;
}
void test(int n){
    if (n==0){
        return;
    }
    test(n/2);
    cout<<n%2;
}
int main(){
    // int n;
    // cin>>n;
    // test(n);
    string s;
    cout<<hashstring("Cty TNHH MTV Tinh Hoa Hoi Tu");
}