// #include <iostream>
// using namespace std;
// int check(int arr[],int n,int k){
//     for (int i(0);i<n;i++){
//         if (arr[i]==k){
//             return i;
//         }
//     }
//     return -1;
// }
// int palindrome (int n){
//     int temp=n;
//     int palindrome(0);
//     while (n){
//         palindrome=palindrome*10+n%10;
//         n/=10;
//     }
//     if (palindrome==temp){
//         return 1;
//     }
//     else {return 0;}
// }
// int main(){
//    int n;
//    cin>>n;
//    int temp=n;
//    int temp2=n;
//    if (palindrome(n)){
//     cout<<n;
//    }
//    else {
//     while (palindrome(n)==0){
//         n++;
//         temp--;
        
//         int min1=min(abs(n-temp2),abs(temp-temp2));
//          if (min1==abs(temp-temp2)){
//             if (palindrome(temp)==1){
//             cout<<temp;
//             break;
//             }
        
//         }
//         if (min1==abs(n-temp2)){
//             if (palindrome(n)==1){
//             cout<<n;
//             break;
//             }
//         }
       
//         }

//     }
   
   
       
   
// }
#include <iostream>
#include <cstring>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    cout<<s.size();
}