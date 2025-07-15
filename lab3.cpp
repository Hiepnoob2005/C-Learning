#include <iostream>
#include <cmath>
#include <iomanip>
#include <algorithm>
using namespace std;
void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}
double bmi(int w, int h)
{
    return w / h * h;
}
int gcd(int a, int b)
{
    while (b)
    {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}
int fibo(int n)
{
    if (n==0) return 0;
    if (n==1) return 1;
    int f0 = 0;
    int f1 = 1;
    int fn;
    for (int i(2); i <= n; i++)
    {
        fn = f0 + f1;
        f0 = f1;
        f1 = fn;
    }
    return fn;
}

void convert(int n){
    if (n==0){
        return ;
    }
    cout<<n%2;
    convert(n/2);
}
void convert2(int n){
    if (n==0){
        return ;
    }
    
    convert2(n/2);
    cout<<n%2;
}

int main()
{
    // int a,b;
    // cin>>a>>b;
    // cout<<gcd(a,b);
    
    // cout << fibo(n);
    int arr[100];
    int n;
    cin>>n;
    for (int i(0);i<n;i++){
        cin>>arr[i];
    }
    sort (arr,arr+n);
    for (int i(0);i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}