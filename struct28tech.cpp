#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>

using namespace std;
struct Sinhvien{
    string ten,mssv,ns,qq;
    double gpa;
    void in(){ //P truy cập vào sv nào đấy r thì ms in
        cout<<ten<<' '<<mssv<<" "<<ns<<" "<<qq;
    }
    void nhap(){
        getline(cin,ten);
        cin>>mssv>>ns;
        cout<<'\n';
        getline(cin,qq);
        cin>>gpa;
    }
};
void input(Sinhvien a){
    cout<<a.ten<<" "<<a.mssv<<" "<<a.ns<<" "<<a.qq;
}
void input (Sinhvien &a){
    cin.ignore();
    getline(cin,a.ten);
    cin>>a.mssv>>a.ns;
    cin.ignore();
    getline(cin,a.qq);
}
//   CONSTRUCTOR: HÀM KHỞI TẠO
//Khong co kieu tra ve
//Ten Ham la struct
//Tự tìm constrictor  phù hợp để khởi tạo
//Khi khong co Sinhvien() mà có Sinhvien(double a) thì khi khai báo Sinhvien x sẽ lỗi
struct Sinhvien2 {
    string ten,msv,ns,qq;
    double gpa;
    Sinhvien2(){
        msv="001";
        ns="2005";
        ten="PQH";
        qq="VT";
    }
};
long long ucln(long long a, long long b){
    while (b){
        int res=a%b;
        a=b;
        b=res;
    }
    return a;
}
 struct phanso {
     long long ts,ms;
 };
//  void nhap(phanso &p){
//     cin>>p.ts>>p.ms;
//  }
//  void rutgon(phanso &p){
//      long long k = ucln(p.ts,p.ms);
//     p.ts /=k;p.ms/=k;
//  }
// //  void output (phanso &p){
// //      cout<<p.ts <<"/"<<p.mau ;
// //  }
 

// // void nhap(phanso2 &p){
// //     cin>>p.ts>>p.ms;
// // }
// phanso tong(phanso a,phanso b){
//     phanso res;
//     res.ms = a.ms*b.ms;
//      res.ts=a.ms*b.ts+b.ms*a.ts;
//     rutgon(res);
//     return res;
// }
// void output(phanso &p){
//     cout<<p.ts<<"/"<<p.ms;
// }
// //Nạp chồng toán tử
struct sophuc{
    int thuc,ao;
    friend sophuc operator + (sophuc a, sophuc b){
        sophuc res;
        res.thuc=a.thuc+b.thuc;
        res.ao=a.ao+b.ao;
        return res;
    }
    // friend istream& operator >> (istream &in,sophuc a){
    //     in>>a.thuc>>a.ao;
    //     return in;
    // }
    // friend ostream &operator << (ostream &out,sophuc a){
    //     out<<a.thuc<<" "<<a.ao;
    //     return out;
    // }
    // sophuc operator + (sophuc other){
    //     sophuc res;
    //     res.thuc= thuc+ other.thuc;
    //     res.ao=ao+other.ao;
    //     return res;
};
struct phanso2{
    int ts,ms;
};
phanso2 operator + (phanso2 a,phanso2 b){
    phanso2 res;
    res.ms=a.ms*b.ms;
    res.ts=a.ts*b.ms+a.ms*b.ts;
    return res;

}
// sophuc operator + (sophuc a, sophuc b){
//         sophuc res;
//         res.thuc=a.thuc+b.thuc;
//         res.ao=a.ao+b.ao;
//         return res;
//     }
void in (sophuc a){
    cout<<a.thuc<<" + "<<a.ao;
}
void inps (phanso2 a){
    cout<<a.ts<<"/"<<a.ms;
}
struct SV {
    string ten,year;
    double gpa;
    friend istream &operator >> (istream &in,SV &a){
        cin.ignore();
        getline (in,a.ten);
        cin>>a.year>>a.gpa;
        chuanhoa(a.year);
        return in;
    }
    friend ostream &operator << (ostream &out,SV a){
        out<<a.ten<<a.year<<a.gpa;
        return out;
    }  
    // friend bool operator < (SV a, SV b){
    //     return a.gpa<b.gpa;
    // }
};
bool cmp(SV a, SV b){
    if (a.gpa != b.gpa){
        return a.gpa<b.gpa;
    }
    return a.ten<b.ten;
}
string tuoi (string a){
    string res="";
    stringstream ss(a);
    string tmp;
    while (getline(ss,tmp,"/")){
        res=tmp+res;
    }
    return res;
}
string chuanhoa (string &s){
    if (s[1]=='/') s="0"+s;
    if (s[4]=='/') s.insert(3,"0");
}
bool cmp2 (SV a,SV b){
    return tuoi(a.year)<tuoi(b.year);
}
struct diachi{
    string thanhpho,nuoc;
};
struct SV2 {
    string ten,ns;
    double gpa;
    diachi dc;

};
int main(){
    SV2 x;
    cin>>x.ten>>x.ns>>x.dc.thanhpho>>x.dc.nuoc;
    cout<<x.ten<<x.ns<<x.dc.thanhpho<<x.dc.nuoc;
    // sophuc p[100];
    //  int n;
    //  cin>>n;
    // vector <SV> v;
    // for (int i(0);i<n;i++){
    //     SV temp;
    //     cin>>temp;
    //     v.push_back(temp);
    // }
    // sort (v.begin(),v.end());
    // for (int i(0);i<n;i++){
    //     cout<<v [i]<<endl;;
    // }
    // sophuc a{1,2},b{8,9};
    // sophuc c=a+b;
    // cout<<c;
    
    // phanso2 a{1,3}, b{1,4};
    // phanso2 c=a+b;
    // inps(c);
    // sophuc a{1,2}, b{8,9};
    // sophuc c= a+ b;
    // in(c);
    // struct phanso p,q ;
    // nhap(p);
    // nhap(q);
    // phanso t= tong(p,q);
    // output(t);
    // getline(cin,x.ten);
    // cin>>x.gpa;
    // cout<<x.ten;
    // x.in();
    // input( x);//Phân biệt 2 cách gọi in
}