#include <iostream>
#include <cmath>
using namespace std;

int phameuler (int n){
    int res= n;
    for (int i(2);i<=sqrt(n);i++){
        if (n%i==0){
            res = res - res/i;
            while (n%i==0){
                n/=i;
            }
        }
    }
    if (n>1) return res -res/n;
    else return res; 
}
int main(){
   int t;
   cin>>t;
   while (t--){
    int n;
    cin>>n;
    cout<<phameuler(n)<<endl;
   }
}