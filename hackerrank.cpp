#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--){
        int n;
        cin>>n;
        if (n==1 ||n==0){
            cout<<"0"<<endl;
        }
        else {
            cout<<n*(n-1)/2<<endl;
        }
    }
}