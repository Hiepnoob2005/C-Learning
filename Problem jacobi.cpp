#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int K;
    cin>>K;
    while (K--){
        short a,n;
        cin>>a>>n;
        long long x=0;
        bool ok = true;
        for (;x<=n-1;x++){
            if ((x*x)%n==a){
                cout<<x<<" ";
                ok = false;
            }
        }
        if (ok){
            cout<<"Khong co"<<endl;
        }
        
    }
}