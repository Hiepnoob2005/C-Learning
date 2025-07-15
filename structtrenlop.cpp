#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int ucll (int a, int b){
    while (b){
        int res=a%b;
        a=b;
        b=res;
    }
    return a;
}
struct Phanso{
    int ms,ts;
};
void input(Phanso &p){

    cin>>p.ts;
    do {
        cin>>p.ms;
    }while (p.ms==0);
}
void rutgon (Phanso &p){
    int k = ucll (p.ts,p.ms);
    p.ts/=k;
    p.ms/=k;
    
}
Phanso tong (Phanso a, Phanso b){
    Phanso res;
    res.ts=a.ts*b.ms+a.ms*b.ts;
    res.ms=a.ms*b.ms;
    rutgon(res);
    return res;
}
void output (const Phanso &p){
    cout<<p.ts<<"/"<<p.ms;
}
int main(){
    struct Phanso a,b;
   input(a);
   input(b);
   Phanso t = tong (a,b);
   output(t);
}