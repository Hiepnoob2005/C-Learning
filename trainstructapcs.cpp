#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
using namespace std;
//struct toado {
//     int x,y;
// };
// struct tamgiac {
//     int p1,p2,p3;
//     toado td;
//     // friend istream &operator >> (istream &in, tamgiac a){
//     //     in>>a.p1>>a.p2>>a.p3;
//     // }
//     // friend tamgiac + (tamgiac a)
// };
// void input (tamgiac &a){
//     cin>>a.p1.x>>a.p1.y;
//     cin>>a.p2.x>>a.p2.y;
//     cin>>a.p3.x>>a.p2.y;
// }
// void chuvi (tamgiac a){
//     int ab = sqrt(pow((a.p1.x-a.p2.x),2)+pow((a.p1.y-a.p2.y),2));
//     int chuvi = 
//     cout<<chuvi;
// }

int main(){
    int n;
    cin>>n;
    int sum(0);
    while (n){
        sum+=n%10;
        n/=10;
    }
    cout<<sum;
}