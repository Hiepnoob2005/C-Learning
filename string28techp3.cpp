#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
#include <map>
#include <set>
#include <array>
#include <bits/stdc++.h>
using namespace std;
void convert(string &s){
    s[0]=toupper(s[0]);
    for (int i(1);i<s.size();i++){
        s[i]=tolower(s[i]);
    }
}
void upper (string &s){
    for (int i(0);i<s.size();i++){
        s[i]=toupper(s[i]);
    }
}
void lower (string &s){
    for (int i(0);i<s.size();i++){
        s[i]=tolower(s[i]);
    }
}
bool cmp(string a,string b){
    if (a.size()!=b.size()){
        return a.size()>b.size();
    }
    return a>b;
}
bool ghepso (string a,string b){
    string ab= a+b;
    string ba=b+a;
    return ab>ba;
}
int gcd1(long long a,long long b){
    while (b){
        int res=a%b;
        a=b;
        b=res;
    }
    return a;
}
int powmod (long long a, long long b, long long c){
    long long  res(1);
    a%=c;
    while (b){
        if (b%2==1){
            res*=a;
            res%=1000000007;
        }
        a*=a;
        a%=1000000007;
        b/=2;
    }
    return res;
}
int sum(int n){
    int sum(0);
    while (n ){
        sum+=n%10;
        n/=10;
    }
    return sum;
}
void luckynumber (string s){
    int res(0);
    for (int i(0);i<s.size();i++){
        res+=s[i]-'0';
    }
    while (res>9){
        res=sum(res );
    }
    if (res==9){
        cout<<"yes";
    }
    else cout<<"no";
}
//2008^n
//n%4==0 số tận cùng là 6
//n%4==1 số tận cùng là 8
//n%4==2 số tận cùng là 4
//n%4==3 số tận cùng là 2
int main(){
    string s;
    cin>>s;
    for (int i(0);i<s.size()-2;i++){
        if (s.size()<3) break;
        if (s[i]=='1'&&s[i+1]=='1'&&s[i+2]=='1'){
            s.erase(i,3);
            i--;
        }
    }
    if (s.size()==0){
        cout<<"empty";
    }
    else 
    cout<<s;
    // int a,x,y;
    // cin>>a>>x>>y;
    // //Cách 2 
    // int tmp = gcd(x,y);
    // for (int i(1);i<=tmp;i++){
    //     cout<<a;
    // }
    //Cách 1
    // string s="";
    // string t="";
    // string tmp= to_string(a);
    // while (x--){
    //     s+=tmp;
    // } 
    // while (y--){
    //     t+=tmp;
    // }
    // int mod(0);
    // for (int i(0);i<s.size();i++){
    //     mod = (mod*10+s[i]-'0')%stoll(t);
    // }
    // cout<<gcd1 (stoll(t),mod);
    // string s;
    // cin>>s;
    // string ans="";
    // for (int i(0);i<s.size();i++){
    //     if (s[i]=='0'||s[i]=='1') continue;
    //     else if (s[i]=='4') ans+="322";
    //     else if (s[i]=='6') ans+="53";
    //     else if (s[i]=='8') ans+="7222";
    //     else if (s[i]=='9') ans+="7332";
    //     else ans+=s[i];
    // }
    // sort (ans.begin(),ans.end(),greater<char> ());
    // cout<<ans;
    //digital root
    // string n;
    // long long m;
    // cin>>n;
    // cin>>m;
    // int res(0);
    // for (int i(0);i<n.size();i++){
    //     res= res*10+(n[i]-'0');
    //     res%=1000000007;
    // }
    // cout<<powmod(res,m,1000000007);

    //train lũy thừa chia hết
    // string s;
    // getline (cin,s);
    // long long k;
    // cin>>k;
    // int count(0);
    // long long mod(0);
    // for (int i(0);i<s.size();i++){
    //     mod=(mod*10+(s[i]-'0'))%k;
    // }
    // cout<<gcd1(k,mod);
    // for (int i=s.size()-1;i>=0;i--){
    //     if (s[i]=='0'){
    //         count++;
    //     }
    //      else break;
    // }
    // if (count>=k){
    //     cout<<"yes";
    // }
    // else cout<<"no";
    // int n=s.size();
    // int lt=1;
    // int mod (0);
    // for (int i=n-1;i>=0;i--){
    //     mod+=(s[i]-'0')*lt;
    //     lt*=2;
    //     mod%=5;
    // }
    // if (mod%5==0){
    //     cout<<"yes";
    // }
    // else {
    //     cout<<"no";
    // }
    //Cách 2
    // string s;
    // cin>>s;
    // int sum(0);
    // int tmp(0);
    // if (s.size()==1){
    //     sum+=s[s.size()-1]-'0';    
    // }
    // else {
    //     sum+=(s[s.size()-2]-'0')*10+(s[s.size()-1]-'0');
    // }
    // if (sum%25==0){
    //     cout<<"yes";
    // }
    // else cout<<"no";
    // s+='a';
    // for (char x:s){
    //     if (isdigit(x)){
    //         tmp+=tmp*10+x-'0';
    //     }
    //     else {
    //         sum+=tmp;
    //         tmp=0;
    //     }
    // }
    //Cách 1
    // string s;
    // cin>>s;
    // vector <string> num;
    // string tmp="";
    // s+='a';
    // for (char x:s){
    //     if (isdigit(x)){
    //         tmp+=x;
    //     }
    //     else {
    //         while (tmp.size()>1 && tmp[0]==0){
    //             tmp.erase(0,1);
    //         }
    //         if (tmp!=""){
    //             num.push_back(tmp);
    //             tmp="";
    //         }
    //     }
    // }
    // int sum(0);
    // for (int i(0);i<num.size();i++){
    //     sum+=stoi(num[i]);
    // }
    // cout<<sum;
    // string s;
    // cin>>s;
    // vector <string> num;
    // string temp="";
    // s+='a';
    // for (char x:s){
    //     if (isdigit(x)){
    //         temp+=x;
    //     }
    //     else {
    //         while (temp.size()>1&&temp[0]==0){
    //             temp.erase(0,1);
    //         }
    //         if (temp!=""){
    //             num.push_back(temp);
    //             temp="";
    //         }
    //     }
    // }
    // sort (num.begin(),num.end(),cmp);
    // cout<<num[0];

    // string s;
    // cin>>s;
    // int count (1);
    // int res=1;
    // char ans =s[0];
    // s+="0";
    // for (int i(1);i<s.size();i++){
    //     if (s[i]==s[i-1]){
    //         count++;
    //     }
    //     else {
    //         if (count>res){
    //             res=count;
    //             ans=s[i-1];
    //         }
    //         else if (count==res){
    //             ans=max(ans,s[i-1]);
    //         }
    //         count=1;
    //     }
        
    // }
    // string kq =string (res,ans);
    // cout<<kq ;  

    // int m,s;
    // cin>>m>>s;
    // int temp=s;
    // if (9*m<s||(s==0 && m>1)){
    //     cout<<"Not found";
    // }
    // else {
    //     int be[m],lon[m];
    //     for (int i(0);i<m;i++){
    //         if (s>=9){
    //             lon[i]=9;
    //             s-=9;
    //         }
    //         else {
    //             lon[i]=s;
    //             s=0;
    //         }
    //     }
    //     temp--;
    //     for (int i=m-1;i>=0;i--){
    //         if (temp>=9){
    //             be[i]=9;
    //             temp -=9;
    //         }
    //         else {
    //             be[i]=temp ;
    //             temp=0;
    //         }
    //     }
    //     be[0]+=1;
    // }
    // string s;
    // cin>>s;
    // int cnt[256]={0};
    // for (char x:s ){
    //     cnt[x]++;
    // }
    // int sum(0);
    // for (int i(0);i<256;i++){
    //     if (cnt[i]>=2){
    //         sum+=cnt[i]*(cnt[i]-1)/2;
    //     }
    // }
    // cout<<sum+s.size();
//     int t;
//     cin>>t;
//     cin.ignore();
//     map <string,int> mp;
//     while (t--){
//     string s;
//     getline(cin,s);
//     stringstream ss(s);
//     vector <string> v;
//     string word;
    

//     while (ss>>word){
//         v.push_back(word);
//     }
//     string email="";
//     for (int i(0);i<v.size()-1;i++){
//         lower(v[i]);
//     }
//     email+=v[v.size()-2];
//     for (int i(0);i<v.size()-2;i++){
//         email+=v[i][0];
//     }
//     mp[email]++;
//     if (mp[email]==1){
//         email+="@xyz.edu.vn";
        
//     }
//     else{
//         email+=to_string(mp[email]);
//         email+="@xyz.edu.vn";
//     }
//     cout<<email<<endl;
//     string ns = v.back();
//     stringstream ss2 (ns);
//     string num;
//     while (getline (ss2,num,'/')){
//         cout<<stoi(num);
//     }
//     cout<<endl;
// }
    // upper (v[v.size()-1]);
    // cout<<v[v.size()-1]<<", ";
    // for (int i(0);i<v.size()-1;i++){
    //     convert(v[i]);
    //     cout<<v[i]<<" ";
    // }
    // for (int i(0);i<v.size()-1;i++){
    //     convert(v[i]);
    //     cout<<v[i];
    //     if (i!=v.size()-2){
    //         cout<<" ";
    //     }
    //     else cout<<", ";
    // }
    // cout<<v[v.size()-1];

    // // for (int i(0);i<v.size();i++){
    // //     convert(v[i]);
    // //     //cout<<v[i];
    // //     if (i!=v.size()-1){
    // //         cout<<' ';
    // //     }
    // // }
    // string year;
    // getline(cin,year);
    
    //     if (year[2]!='/'){
    //         year="0"+year;
    //     }
    //     if (year[5]!='/'){
    //         year.insert(3,"0");
    //     }
    //     cout<<year;
    
    // map <string,int> mp;
    // int fre1(0), fre2=INT_MAX;
    // while (ss>>word){
    //     mp[word]++;
    // }
    // string res1,res2;
    // for (auto it:mp){
    //     if (it.second>=fre1){
    //         fre1=it.second;
    //         res1=it.first;
    //     }
    // }
    // for (auto it:mp){
    //     if (it.second<=fre2){
    //         fre2=it.second;
    //         res2=it.first;
    //     }
    // }
    // cout<<res1<<" "<<fre1<<endl;
    // cout<<res2<<" "<<fre2;
    //330679460715311507542330042907584061562240887021233857757277218125606927281270180531182038900800978073497374454836566743377505594904632848825152841886908750331356498961889280542914939799031248188994530520348284408526650762938562239031535495222937526264692464562634692207015483396201500797489580352852784598744255101464231146514589223153821536386741818942706250683383710263090431997298436440814326420726392414869733017917784046842904075465116428673264140598422098989309415891776514234299243146384082057077238333807388939759280011878478370039646644597065301244994051135101466785516990398581
//9999999999998156
}