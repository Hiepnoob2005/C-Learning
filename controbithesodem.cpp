#include <iostream>
#include <cmath>
#include <iomanip>
#include <map>
#include <vector>
#include <array>
#include <set>
#include <algorithm>
using namespace std;
void tang2(int *p){
    (*p)++;
}
int powmod (int a,int b){
    int res=1;
    while (b){
        if (b&1)
        res*=a;
        a*=a;
    b>>=1;
    }
    return res;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i(0);i<n;i++){
        cin>>arr[i];
    }
    for (int i(0);i<pow(2,n);i++){
        for (int j(0);j<n;j++){
            if (i& 1<<j) //1<<j = 1*2^j;
            cout<<arr[j]<<" ";
        }
        cout<<endl;
    }
    // int ans(0);
    // for (int i(0);i<n;i++){
    //     ans^=arr[i];
    // }
    // cout<<ans;
    //left shift << tăng 2^k;
    //right shift >> giảm 2^k;
    // int a = 23;
    // int c = a<<1;
    // cout<<c;
    // int a = 23;
    // int b = 9;
    // int c= a&b;
    // cout<<c;
    // int n;
    // cin>>n;
    // tang2(&n);
    // cout<<n;
}