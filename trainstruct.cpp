// #include <iostream>
// #include <cmath>
// #include <iomanip>
// #include <cstring>
// #include <algorithm>
// #include <utility>
// #include <vector>
// using namespace std;
// int ucln (int a, int b){
//     while (b){
//         int res=a%b;
//         a=b;
//         b=res;
//     }
//     return a;
// }
// struct Fraction {
//     int ts,ms;
// };
// void input (Fraction &x){
//     cin>>x.ts>>x.ms;
// }
// void rutgon(Fraction &x){
//     Fraction a;
//     int k = ucln(x.ts,x.ms);
//     a.ts = x.ts/k;
//     a.ms=x.ms/k;
// }
// Fraction cong(Fraction a, Fraction b){
//     Fraction c;
//     c.ms = a.ms*b.ms;
//     c.ts = a.ts*b.ms+a.ms*b.ts;
//     rutgon(c);
//     return c;
// }
// Fraction tru(Fraction a, Fraction b){
//     Fraction c;
//     c.ms = a.ms*b.ms;
//     c.ts = a.ts*b.ms-a.ms*b.ts;
//     rutgon(c);
//     return c;
// }
// void cmp (Fraction a,Fraction b){
//     Fraction hieu = tru(a,b);
//     if (hieu.ts<0){
//         cout<<"-1";
//     }
//     else if(hieu.ts>0){
//         cout<<1;
//     }
//     else cout<<0;
// }
// bool check (Fraction &x){
//     if (ucln(x.ts,x.ms)==1){
//         return true;
//     }
//     else return false;
// }
// struct Point{
//     int x,y;

// };
// void in (Point &toado){
//     cin>>toado.x>>toado.y;
// }
// void distance (Point a, Point b){
//      int ab = sqrt(pow(a.x-b.x,2)+pow(a.y-b.y,2));
//      cout<<ab;
// }
// void symmetric (Point &a){
//     Point dx;
//     dx.x=0-a.x;
//     dx.y=0-a.y;
//     cout<<dx.x<<" "<<dx.y;
// }
// struct Day {
//     int day,month,year;
// };
// void nhapngay (Day &today){
//     cin>>today.day>>today.month>>today.year;
// }
// bool leap(Day &y){
//     if (y.year%400==0){
//         return true;
//     }
//     else if(y.year%4==0 && y.year%100!=0){
//         return true;
//     }
//     else {
//         return false;
//     }
// }
// int ordinalnum(Day Ngay){
//     int res=Ngay.day;
//     if (leap(Ngay)==true){
//         for (int i=1;i<Ngay.month;i++){
//             if (i==1||i==3||i==5||i==7||i==8||i==10||i==12){
//                 res+=31;
//             }
//             else if (i==4||i==6||i==9||i==11){
//                 res+=30;
//             }
//             else {
//                 res+=29;
//             }
//         }
//     }
//     else {
//          for (int i=1;i<Ngay.month;i++){
//             if (i==1||i==3||i==5||i==7||i==8||i==10||i==12){
//                 res+=31;
//             }
//             else if (i==4||i==6||i==9||i==11){
//                 res+=30;
//             }
//             else {
//                 res+=28;
//             }
//         }
//     }
//     return res;
// }
// int dis2days (Day A, Day B){
//     int res(0);
//     int d1 = ordinalnum(A);
//     int d2 = ordinalnum(B);
//     cout<<d1<<endl;
//     cout<<d2<<endl;
//     if (A.year!=B.year){
//         res+=d2;
//         if (leap(A)==true){
//             res+=366-d1;
//         }
//         else {
//             res+=365-d1;
//         }
//     }
//     else {
//         res=d2-d1;
//     }
//     return res;
// }
// void cmp (Day A, Day B){
//     if (A.year>B.year){
//         cout<<"Lon hon";
//     }
//     else if (A.year<B.year){
//         cout<<"Nho hon";
//     }
//     else {
//         int d1=ordinalnum(A);
//         int d2=ordinalnum(B);
//         if (d1>d2){
//             cout<<"Lon hon";
//         }
//         else if (d1<d2){
//             cout<<"Nho hon";
//         }
//         else {
//             cout<<"Bang";
//         }
//     }
// }
// int ngaythang(Day a){
//     int kq;
//     if (leap(a)==true){
//             if (a.month==1||a.month==3||a.month==5||a.month==7||a.month==8||a.month==10||a.month==12){
//                 kq= 31;
//             }
//             else if (a.month==4||a.month==6||a.month==9||a.month==11){
//                 kq= 30;
//             }
//             else {
//                 kq= 29;
//             }
//         }
//     else {
//         if (a.month==1||a.month==3||a.month==5||a.month==7||a.month==8||a.month==10||a.month==12){
//                 kq =31;
//             }
//             else if (a.month==4||a.month==6||a.month==9||a.month==11){
//                 kq = 30;
//             }
//             else {
//                 kq = 28;
//             }
//     }
//     return kq;
// }
// void kdays (Day a,int k){
//     while (k+a.day>ngaythang(a)){
//         k=k-(ngaythang(a)-a.day+1);
//         a.day=1;
//         a.month++;
//         if (a.month>12){
//             a.month=1;
//             a.year++;
//         }
//     }
//     a.day+=k;
//     cout<<a.day<<" "<<a.month<<" "<<a.year;
// }
// int main(){
//     Day X,Y;
//     nhapngay(X);
//     int k;
//     cin>>k;
//     kdays(X,k);
//   //  nhapngay(Y);
//    // cmp(X,Y);
//     // cout<<dis2days(X,Y);
//    // cout<<ordinalnum(X);
//   //  Point A,B;
//    // in(A);
//     //symmetric(A);
//     //in(B);
//    // distance(A,B);
//     // Fraction a,b;
//     // input(a);
//     // input(b);
//     // tru(a,b);
//     // cmp(a,b);
//     // if(check(a)){
//     //     cout<<" yes";
//     // }
//     // else cout<<"no";
// }
#include <iostream>
#include <string>
#include <cstring>
#include <cmath>
using namespace std;
struct point2d {
    double x,y;
};
bool check (point2d A, point2d B, point2d C){
    double AB = sqrt(pow((A.x-B.x),2) + pow((A.y-B.y),2));
    double AC = sqrt(pow((A.x-C.x),2) + pow((A.y-C.y),2));
    double BC = sqrt(pow((C.x-B.x),2) + pow((C.y-B.y),2));
    if (AB+AC>BC && AC+BC >AB && BC+AB>AC){
        return true;
    }
    return false;
}
void input (point2d diem[],int n){
    for (int i(0);i<n;i++){
        cin>>diem[i].x>>diem[i].y;
    }
}
double distance (point2d A, point2d B){
    double AB = sqrt(pow((A.x-B.x),2) + pow((A.y-B.y),2));
    return AB;
}
void sapxep (point2d diem[],int n){
    for (int i(0);i<n;i++){
        for (int j=i+1;j<n;j++){
            if (diem[i].x>diem[j].x){
                point2d temp = diem[i];
                diem[i]=diem[j];
                diem[j]=temp;
            }
            else if (diem[i].x==diem[j].x){
                if (diem[i].y>diem[j].y){
                    point2d tmp = diem[i];
                    diem[i]=diem[j];
                    diem[j]=tmp;
                }
            }
        }
    }
}
void check2(point2d diem[],int n){
    for (int i(0);i<n-2;i++){
        for (int j=i+1;j<n;j++){
            if (check(diem[i],diem[j],diem[j+1])){
                cout<<diem[i].x<<" "<<diem[i].y<<endl;
                cout<<diem[j].x<<" "<<diem[j].y<<endl;
                cout<<diem[j+1].x<<" "<<diem[j+1].y<<endl;
            }
        }
    }
}
double dientich (point2d A, point2d B, point2d C){
    double S = abs((B.x-A.x)*(C.y-A.y)-(C.x-A.x)*(B.y-A.y));
    return S/2;
}
struct Sv {
    int mssv;
    int toan,van,anh;
    double gpa;
};
void input(Sv a[],int n){
    for (int i(0);i<n;i++){
        cin>>a[i].mssv>>a[i].toan>>a[i].van>>a[i].anh;
    }
}
void tinhgpa (Sv &a[],int n){
    for (int i(0);i<n;i++){
    a[i].gpa = (a[i].toan+a[i].van+a[i].anh)/3.0;
    }
}

void out (Sv a[],int n,int tim){
    for (int i(0);i<n;i++){
        if (a[i].mssv==tim){
            cout<<a[i].mssv<<" "<<a[i].toan<<" "<<a[i].van<<" "<<a[i].anh<<" "<<a[i].gpa<<endl;
        }
    }
}
void dshb (Sv a[],int n,int solop){
    for (int i(0);i<solop;i++){
        int soluong(0);
        for (int j(0);j<n;j++){
            if (a[j].gpa>7.5){
                cout<<a[j].mssv<<" "<<a[j].toan<<" "<<a[j].van<<" "<<a[j].anh<<" "<<a[j].gpa<<endl;
                soluong++;
            }
            if (soluong>n*0.3*1.0) break;
        }
    }
}
int main(){

}