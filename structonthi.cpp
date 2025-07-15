#include <iostream>
#include <bits/stdc++.h>
using namespace std;
// struct Sv {
//     int id;
//     char name[1000];
//     double gpa;
//     char address[1000];
//     char dob[1000];
// };
// void inds (Sv &a){
//     cin>>a.id;
//     cin.ignore();
//     cin.getline(a.name,1000);
//     cin>>a.gpa;
//     cin.ignore();
//     cin.getline(a.address,1000);
//     cin.getline(a.dob,1000);
// }
// void outds (Sv a){
//     cout<<a.id<<" "<<a.name<<" "<<a.gpa<<" "<<a.address<<" "<<a.dob;
// }
struct SinhVien {
    char ten[100];
    double gpa;
};
struct DSSV {
    SinhVien DS[100];
    int nDs;
};
struct SinhVien1{
    char *ten;
    double DTB;
};
struct DSSV1{
    SinhVien1 *DS1;
    int nDS1;
};
void TransferandCopy (DSSV1 &ds1, DSSV &ds){
    ds1.DS1 = new SinhVien1[ds.nDS];
    ds1.nDS1 = ds.nDS;
    for (int i(0);i<ds.nDS;i++){
        ds1.DS1[i].ten= new char[strlen(ds.DS[i].ten)+1];
        strcpy(ds1.DS1[i].ten,ds.DS[i].ten);
        ds1.DS1[i].DTB = ds.DS[i].gpa;
    }
}
void Freespace (DSSV1 &ds1){
    for (int i(0);i<ds1.nDS1;i++){
        delete []ds1.DS1[i].ten;
    }
    delete []ds1.DS1;
}
int main(){
    
}