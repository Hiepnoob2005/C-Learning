#include <iostream>
#include <bits/stdc++.h>
using namespace std;
class Diem {
    private:
    int tung, hoanh;
    public:
    Diem(){

    }
    Diem(int x,int y){
        this->tung = y;
        this->hoanh = x;
    }
    void sethoanh(int x){
        this->hoanh = x;
    }
    void settung(int y){
        this->tung = y;
    }
    int gethoanh(){
        return hoanh;
    }
    int gettung(){
        return tung;
    }
    void tinhtien(int x,int y){
        this->hoanh = this->hoanh +x;
        this->tung = this->tung+y;
    }
    void nhap(){
        cin>>hoanh>>tung;
    }
    void xuat(){
        cout<<this->hoanh<<" "<<this->tung;
    }
};
class Tamgiac {
    private:
    Diem A;
    Diem B;
    Diem C;
    public:
    Tamgiac(Diem A, Diem B,Diem C) : A(A),B(B),C(C){};
    void nhap(){
        A.nhap();
        B.nhap();
        C.nhap();
    }
    Diem trongtam(){
        Diem a;
        a.sethoanh((A.gethoanh()+B.gethoanh()+C.gethoanh())/3);
        a.settung((A.gettung()+B.gettung()+C.gettung())/3);
        return a;
    }
};
int main(){

}