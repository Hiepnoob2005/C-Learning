#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
#include <map>
#include <set>
#include <array>
using namespace std;
void reverse (int arr[],int n){
    int l=0,r=n-1;
    while (l<=r){
        int temp = arr[l];
        arr[l]=arr[r];
        arr[r]=temp;
        l++;r--;
    }
}
void add (char a[],char b[]){
    //mảng a có size >b;
    int n1 = strlen(a);
    int n2 = strlen(b);
    int x[n1],y[n1],z[n1+1],n=0;
    for (int i(0);i<n1;i++){
        x[i]=a[i]-'0';
    }
    for (int i(0);i<n2;i++){
        y[i]=b[i]-'0';
    }
    reverse(x,n1);
    reverse(y,n2);
    for (int i=n2;i<n1;i++){
        y[i]=0;
    }
    int nho = 0;
    for (int i(0);i<n1;i++){
        int temp = x[i]+y[i]+nho;
        nho=temp/10;
        z[n]=temp%10;
        n++;
    }
    if (nho>0){
        z[n]=nho;
        n++;
    }
    for (int i=n-1;i>=0;i--){
        cout<<z[i];
    }

}
void tru(char a[],char b[]){
    int n1 = strlen(a);
    int n2 = strlen(b);
    int x[n1],y[n1],z[n1],n=0;
    for (int i(0);i<n1;i++){
        x[i]=a[i]-'0';
    }
    for (int i(0);i<n2;i++){
        y[i]=b[i]-'0';
    }
    reverse(x,n1);
    reverse(y,n2);
    for (int i=n2;i<n1;i++){
        y[i]=0;
    }
    int nho = 0;
    for (int i(0);i<n1;i++){
        int temp = x[i]-y[i]-nho;
        if (temp<0){
            nho=1;
            z[n++]=10+temp;
        }
        else {
            z[n++]=temp;
            nho=0;
        }
    }
    int ok=0;
    for (int i=n1-1;i>=0;i--){
        if (ok==0 && z[i]!=0){
            ok=1;
        }
        if (ok){
            cout<<z[i];
        }
    }
    if (ok==0){
        cout<<0;
    }
    
}
int main(){
    char s[1000],t[1000];
    cin.getline(s,1000);
    cin.getline(t,1000);
    if (strlen(s)>=strlen(t)&&strcmp(s,t)>0){
        add(s,t);
        cout<<endl;
        tru(s,t);
    }
    else {
        add(t,s);
        tru(t,s);
    }
}