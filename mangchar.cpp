#include <iostream>
#include <cmath>
#include <algorithm>
#include <iomanip>
#include <bits/stdc++.h>
using namespace std;
void xoakitudaudong (char s[]){
    int n = strlen(s);
    for (int i(0);i<n;i++){
        if (s[i]==' '){
            for (int j=i;j<n-1;j++){
                s[j]=s[j+1];
            }
            s[n-1]='\0';
        n--;
        i--;
        }
        else break;
    }
}
void xoadaucachcuoidong (char s[]){
    int n = strlen(s);
    for (int i=n-1;i>=0;i--){
        if (s[i]==' '){
            
            s[i]='\0';
            n--;
        }
        else {
            break;
        }
    }
}
void xoadaucach(char s[]){
    int n= strlen(s);
    for (int i=1;i<n-1;i++){
        if (s[i]==s[i+1]&&s[i]==' '){
            for (int j=i;j<n-1;j++){
                s[j]=s[j+1];
            }
            s[n-1]='\0';
            i--;
            n--;
        }
    }
}
void chuanhoa (char s[]){
    int n = strlen(s);
    s[0]=toupper(s[0]);
    for (int i(1);i<n-1;i++){
        if (s[i-1]==' '&& s[i]!=' '){
            s[i]=toupper(s[i]);
        }
        else {
            s[i]=tolower(s[i]);
        }
    }
}
int main(){
    char s[100];
    cin.getline(s,100);
    char s1[100];
    cin.getline(s1,100);
    int n = strlen(s);
    int m= strlen(s1);
    int dem[256]={0};
    for (int i(0);i<n;i++){
        dem[s[i]]=1;
    }
    for (int i(0);i<m;i++){
        if (dem[s1[i]]!=0){
            dem[s1[i]]=2;
        }
    }
    // xoakitudaudong(s);
    // xoadaucachcuoidong(s);
    // xoadaucach(s);
    // chuanhoa(s);
    // cout<<s;
}
//     // string s;
//     // getline(cin,s);
//     // stringstream ss(s);
//     // string word;
//     // vector<string>v ;
//     // while (ss>>word ){
//     //     v.push_back(word);
//     // }
//     // for (string x:v){
//     //     cout<<x<<" ";
//     // }
// }
// int main(){
//     char s[100];
//     cin.getline(s,100);
//     for (int i(0);i<strlen(s);i++){
//         if (isalpha(s[i])){
//             cout<<s[i];
//         }
//         else if (s[i]==' '&& s[i-1]!=' '){
//             cout<<s[i];
//         }
//     }
// }