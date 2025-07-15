#include <bits/stdc++.h>
using namespace std;
//Sort
bool cmp (string a, string b){
    if (a<b) return true;
    else return false;
}
bool cmp2(string a,string b){
    if (a.size()!=b.size()){
        return a.size()<b.size();
    }
    else {
        return a<b;
    }
}
//lamda expression

int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    //sort (arr+x,arr+y+1); sx từ x->y
}