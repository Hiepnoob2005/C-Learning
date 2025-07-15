#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
#include <bits/stdc++.h>
#include <fstream>
using namespace std;
int somesum(int n,int &countassign,int &countcompare){
    int sum = 0;
    int i=1;
    int j;
    countassign=0;
    countcompare=0;
    while (++countcompare && i<=n){
        j=n-i;
        ++countassign;
        while (++countcompare && j<=i*i){
            sum = sum+i*j;
            ++countassign;
            j+=1;
            ++countassign;
        }
        i+=1;
        ++countassign;
    }
    return sum;
}
int main(){
    int countassign;
    int countcompare;
    ofstream fout("output.txt");
    while (1){
        int n;
        cin>>n;
        if (n>500) break;
        cout<<somesum(n,countassign,countcompare)<<endl;
        fout<<countassign<<" "<<countcompare<<endl;;
    }
}