#include <iostream>
#include <utility>
#include <array>
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
int binary(pair<int,int>arr[],int l,int r, int x){
    int res(-1);
    while (l<=r){
        int mid= (l+r)/2;
        if (arr[mid].first==x){
            res=mid;
            return res;
        }
        else if (arr[mid].first>=x){
            r=mid-1;
        }
        else {
            l=mid+1;
        }
    }
    return res;
}
bool check (string s){
    for (int i=0;i<s.size();i++){
        if (isdigit(s[i])){
            return false;
        }
    }
    return true;
}
string s;
int mark[1000];
// string prob1 (string hand[],int n,string face_up){
//     string tmp[10000];
//     int size(0);
//     memset(mark,0,sizeof(mark));
//     for (int i=0;i<n;i++){
//         string word;
//         stringstream ss(hand[i]);
//         while (ss>>word){
//             if (check(word)){
//                 tmp[size++]=word;
//             }
//         }
//     }
//     int count=0;
//     for (int i=0;i<size;i++){
//         if (tmp[i]==s){
//             count++;
//             size-=1;
//             break;
//         }
//     }
//     if (count!=0 && size==1){
//         return "Uno!";
//     }
//     else if (count!=0 && size==0){
//         return "You won";
//     }
//     return "Keep going";
// }
void prob2 (string hand[],int n,string face_up){
    string tmp[10000];
    int size(0);
    memset(mark,0,sizeof(mark));
    for (int i=0;i<n;i++){
        string word;
        stringstream ss(hand[i]);
        while (ss>>word){
            if (check(word)){
                tmp[size++]=word;
            }
        }
    }
    int count=0;
    cout<<size<<endl;
    for (int i=0;i<size;i++){
        if (tmp[i]==s){
            mark[i]=1;
        }
    }
}
struct time {
    int hour;
    int min;
    string period;
};
int main(){
    int n;
    cin>>n;
    cin.ignore();
    s="";
    string faceup;
    getline(cin,faceup);
    string hand[10000];
    for (int i=0;i<n;i++){
        getline(cin,hand[i]);
    }
    for (int i=0;i<faceup.size();i++){
        if (faceup[i]==' '){
            break;
        }
        else {
            s+=faceup[i];
        }
    }
    prob2(hand,n,faceup);
    for (int i=0;i<n;i++){
        if (mark[i]==1){
            cout<<hand[i]<<" ";
        }
    }
    
    
    // cout<<prob1(hand,n,faceup);



    // int n;
    // cin>>n;
    // pair <int,int> arr[n];
    // int x;
    // cin>>x;
    // int barr[n];
    // for (int i(0);i<n;i++){
    //     cin>>arr[i].first;
 	// 	arr[i].second=i;
    // }
    // sort (arr,arr+n);
    // for (int i(0);i<n;i++){
    //     int l=binary(arr,arr[i].second,n-1,x);
    //     if (l!=-1){
    //         cout<<"Yes";
    //         cout<<arr[arr[i].first].second;
    //         cout<<endl;
    //     }
    //     else{
    //         cout<<"No";
    //     }
    // }

}