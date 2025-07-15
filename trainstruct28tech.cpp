#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
int ucll (int a,int b){
    while (b){
        int res=a%b;
        a=b;
        b=res;
    }
    return a;
}
struct phanso{
    int ts,ms;
    
};
void input (phanso &a){
    cin>>a.ts>>a.ms;
}
void rutgon(phanso &a){
    int k= ucll(a.ts,a.ms);
    a.ts/=k;
    a.ms/=k;
}
phanso cong (phanso a, phanso b){
    phanso c;
    c.ts=a.ts*b.ms+a.ms*b.ts;
    c.ms=a.ms*b.ms;
    rutgon(c);
    return c;
}
void output (phanso a){
    cout<<a.ts<<"/"<<a.ms;
}
struct sumpointsv{
    string ten;
    string ns;
    double toan;
    double van;
    double anh;
};
void input2 (sumpointsv &a){
    getline (cin,a.ten);
    getline(cin,a.ns);
    cin>>a.toan>>a.van>>a.anh;
}
// sumpointsv tongdiem(sumpointsv a){
//     sumpointsv point = a.toan+a.van+a.anh;
//     return point 
// }
void output2 (sumpointsv a){
    cout<<a.ten<<" "<<a.ns<<" "<<a.toan+a.anh+a.van;
}
string chuanhoans (string ns){
    if (ns[1]=='/'){
        ns+="0";
    }
    if (ns[4]=='/'){
        ns.insert(3,"0");
    }
    return ns;
}
struct lopsinhvien{
    string hovaten;
    string lop;
    string ns;
    double gpa;
    friend istream &operator >>(istream &in, lopsinhvien &a){
        getline(in,a.hovaten);
        getline(in,a.lop);
        getline(in,a.ns);
        in>>a.gpa;
        chuanhoans(a.ns);
        return in;
    }
    friend ostream &operator << (ostream &out,lopsinhvien a){
        out<<"SV001"<<" "<<a.hovaten<<" "<<a.lop<<" "<<a.ns<<" "<<a.gpa;
        return out;
    }
};
int main(){
    lopsinhvien a;
    cin>>a;
    cout<<a;
    // phanso a;
    // input(a);
    // phanso b;
    // input(b);
    // phanso c= cong(a,b);
    // output(c);
    // sumpointsv (a);
    // input2(a);
    // output2(a);
}

