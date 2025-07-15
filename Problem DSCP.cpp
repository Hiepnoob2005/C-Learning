#include <iostream>
#include <cmath>
using namespace std;
bool snt (long long n){
    if (n==0||n==1) return false;
    for (int i(2);i<=sqrt(n);i++){
        if (n%i==0){
            return false;
        }
    }
    return true;
}
int main(){
    long long L,R;
    cin>>L>>R;
    int count(0);
    int tmp1 = sqrt(L);
    int tmp2 = sqrt(R);
    if (tmp1*tmp1<L){
        tmp1++;
    }
    for (long long i = tmp1;i<=sqrt(R);i++){
        count++;
    }
    cout<<count;
}