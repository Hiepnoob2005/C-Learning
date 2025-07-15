#include <iostream>
 #include <algorithm>
 #include <array>
 #include <vector>
 #include <cmath>
 #include <iomanip>
 using namespace std;
 int main(){
    int n;
    cin>>n;
    int a[n];
    for (int i = 0;i<n;i++){
        cin>>a[i];
    }
    int sum = 0;
    int max1=-10000;
    int indexcurrentmin =0, indexallmin, indexallmax ;
    for (int i = 0;i<n;i++){
        if (sum<0){
            sum=0;
            indexcurrentmin = i ;
        }
            sum += a[i] ;
        if ( max1 < sum) {
            indexallmin = indexcurrentmin ;
            indexallmax = i ;
            max1 = sum ;
           cout<<indexallmin<<" "<<indexallmax<<" "<<max1<<endl;
        }


    }
    for ( int i = indexallmin ; i <= indexallmax ; i++ ) cout << a[i] << " " ;
    return 0 ;
 }