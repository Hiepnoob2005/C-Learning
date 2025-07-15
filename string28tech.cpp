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
using namespace std;
// isdigit(char c): kiem tra chu số
// islower(char c): kiem tra in thường
// isupper(char c):kiểm tra in hoa
// isalpha (char c): kiểm tra có phải chữ cái hay không
// int tolower: trả về kí tự in thường của c
// int toupper: trả về kí tự in hoa của c
bool cmp(pair<char, int> a, pair<char, int> b)
{
    if (a.second != b.second)
    {
        return a.second < b.second;
    }
    return a.first < b.first;
}
string to_upper(string &s)
{
    for (int i(0); i < s.size(); i++)
    {
        s[i] = toupper(s[i]);
    }
    return s;
}
void to_lower(string &s)
{
    for (int i(0); i < s.size(); i++)
    {
        s[i] = tolower(s[i]);
    }
}
bool cmp2(string a, string b)
{
    if (a.size() != b.size())
    {
        return a.size() < b.size();
    }
    return a < b;
}
int check2(string a)
{
    int l(0), r = a.size() - 1;
    while (l <= r)
    {
        if (a[l] != a[r])
        {
            return 0;
        }
        else
        {
            l++, r--;
        }
    }
    return 1;
}
bool cmp3(string a, string b)
{
    return a.size() < b.size();
}
bool cmp4(pair<string, int> a, pair<string, int> b)
{
    if (a.second != b.second)
    {
        return a.second < b.second;
    }
    return b.first > a.first;
}
void to_upper1(string &s)
{
    s[0] = toupper(s[0]);
    for (int i(1); i < s.size(); i++)
    {
        s[i] = tolower(s[i]);
    }
}
void toupper3(string &s)
{
    for (int i(0); i < s.size(); i++)
    {
        s[i] = toupper(s[i]);
    }
}
bool cmpstr (string a,string b){
    string ab=a+b;
    string ba=b+a;
    return ab>ba;
}
int dem[256];
void max(int m,int s){
    string res ="";
    while (m--){
        if (s>=9){
            res+=to_string(9);
            s-=9;
        }
        else {
            res+=to_string(s);
            s=0;
        }
    }
    cout<<res;
}
void min(int m,int s){
    string res = "";
    m--;
    s--;
    while (m--){
    if (s>=9){
        res+=to_string(9);
        s-=9;
    }
    else {
        res = to_string(s)+res;
        s=0;
        }
    }
    s++;
    res= to_string(s)+res;
    cout<<res;
}
int snt (int n){
    if (n==1 || n==0){
        return 0;
    }
    for (int i(2);i<=sqrt(n);i++){
        if (n%i==0){
            return 0;
        }
    }
    return 1;
}
int check(string s){
    int sum(0);
    for (char x:s){
        
        if (x!='2'&& x!='5'&& x !=' 7 ' && x!= ' 3 '){
            return 0;
        }
        sum+=x-'0';
    }
    return snt(sum);
}
int check3 (string s1){
    int l(0),r=s1.size()-1;
    int ok = 0;
    while (l<=r){
        if (s1[l]!=s1[r]) return 0;
        if (s1[l]=='6') {
            ok=1;
        }
        l++;r--;
    }
    return ok;
}
int main()
 {  
    string s;
    cin>>s;
    if (check3(s)){
        cout<<"YES";
    }
    else cout<<"NO";
    // int sum(0);
    // for (int i(0);i<s.size();i++){
    //     if (snt(s[i]-'0')){
    //         sum+=s[i]-'0';
    //         continue;
    //     }
    //     else {
    //         cout<<"No";
    //         return 0;
    //     }
    // }
    // if (snt(sum)){
    //     cout<<"yes";
    // }
    // int sum(0);
    // for (int i(0);i<s.size();i++){
    //     sum+=s[i]-'0';
    // }
    // cout<<sum;
    // int s,m;
    // cin>>m>>s ;
    // if (m*9<s || s==0){
    //     cout<<"Not found";
    //     return 0;
    // }
    // max(m,s);
    // cout<<endl;
    // min(m,s);
//     string s;
//     cin>>s;
//     s+='a';
//     vector <string> v;
//     string tmp="";
//     for (int i(0);i<s.size();i++){
//         if (isdigit(s[i])){
//              tmp+=s[i];
//         }
//         else {
//             if (tmp.size()>1 && tmp[0]==0){
//                 tmp.erase(0,1);
//             }
//             else {
//                 if (tmp!=""){
//                     v.push_back(tmp);
//                     tmp="";
//                 }
//             }
//         }
//     }
//     sort (v.begin(),v.end(),cmpstr);
//     for (auto x:v){
//         cout<<x;
//     }
    // int x;
    // cin >> x;
    // map<string, int> mp;
    // cin.ignore();
    // while (x--)
    // {
    //     string s;
    //     getline(cin, s);
    //     int idx;
    //     for (int i(0); i < s.size(); i++)
    //     {
    //         if (isdigit(s[i]))
    //         {
    //             idx = i;
    //             break;
    //         }
    //     }
    //     string birth = s.substr(idx, 10);
    //     string name = s.substr(0, s.size() - 10 - 1);
    //     to_lower(name);
    //     stringstream ss(name);
    //     string word;
    //     vector<string> v;
    //     while (ss >> word)
    //     {
    //         v.push_back(word);
    //     }
    //     string mt = v[v.size() - 1];
    //     for (int i(0); i < v.size() - 1; i++)
    //     {
    //         mt += v[i][0];
    //     }
    //     mp[mt]++;
    //     if (mp[mt] != 1)
    //     {
    //         mt += to_string((mp[mt]));
    //     }
    //     mt += "@xyz.edu.vn";
    //     cout << mt << endl;

    //     // mt+="@xyz.edu.vn";
    //     // cout<<mt<<endl ;
    //     string mk = "";
    //     mk += to_string(stoi(birth.substr(0, 2)));
    //     mk += to_string(stoi(birth.substr(3, 2)));
    //     mk += to_string(stoi(birth.substr(6, 4)));
    //     cout << mk;
    //     cout << endl;
    // }
    // string s;
    // getline(cin,s);
    // vector <string> v;
    // stringstream ss(s);
    // string word;
    // while (ss>>word){
    //     to_upper1(word);
    //     v.push_back(word);
    // }
    // toupper3(v[v.size()-1]);
    // for (int i(0);i<v.size();i++){
    //     cout<<v[i];
    //     if (i!=v.size()-2){
    //         cout<< " ";
    //     }
    //         else cout<<", ";
    // }
    // cout<<endl;
    // cout<<v[v.size()-1]<<", ";
    // for (int i=0;i<v.size()-1;i++){
    //     cout<<v[i];
    //     cout<<" ";
    // }
    // string s;
    // getline(cin,s);
    // string ns ;
    // getline(cin,ns);
    // stringstream ss(s);
    // string word;
    // vector <string>v;
    // while (ss>>word){
    //     to_upper1(word);
    //     v.push_back(word);
    // }
    // for (string x:v){
    //     cout<<x<<" ";
    // }
    // cout<<endl;
    // if (ns[2]!='/'){
    //     ns='0'+ns;
    // }
    // if (ns[5]!='/'){
    //     ns.insert(3,"0");
    // }
    // cout<<ns;
    // if (s.find(t)!=string::npos){
    //     cout<<"yes";
    // }
    // else {
    //     cout<<"no";
    // }
    // string s;
    // getline(cin,s);
    // stringstream ss(s);
    // string word;
    // map<string,int> mp;
    // vector <pair<string,int>>v;
    // while (ss>>word){
    //     mp[word]++;
    // }
    // for (auto x:mp){
    //     v.push_back({x.first,x.second});
    // }
    // sort (v.begin(),v.end(),cmp4);
    // cout<<v[v.size()-1].first<<" "<<v[v.size()-1].second;
    // cout<<endl;
    // int res=v[0].second;
    // string s1=v[0].first;
    // for (auto x:v){
    //     if (res==x.second){
    //         res=x.second;
    //         s1=x.first;
    //     }
    // }
    // cout<<s1<<" "<<res;
    // vector <string> v;
    // set <string> se;
    // map <string,int> mp;
    // while (ss>> word){
    //     v.push_back(word );
    //     mp[word]++;
    // }
    // for (auto x:mp){
    //     cout<<x.first<<" "<<x.second<<endl;;
    // }
    // cout<<endl;
    // for (string x:v ){
    //     if (mp[x]!=0){
    //         cout<<x<<" "<<mp[x]<<endl;;
    //         mp[x]=0;
    //     }
    // }
    // while (ss>>word){
    //     if (check2(word)&&se.count(word)==0){
    //         v.push_back(word);
    //         se.insert(word);
    //     }
    // }
    // stable_sort (v.begin(),v.end(),cmp3);
    // for (string x:v){
    //     cout<<x<<" ";
    // }
    // sort (v.begin(),v.end());
    // for (string x:v){
    //     cout<<x<<" ";
    // }
    // cout<<endl;
    // sort (v.begin(),v.end(),cmp2);
    // for (string x:v){
    //     cout<<x<<" ";
    // }
    // string s;
    // getline(cin,s);
    // stringstream ss(s);
    // string word;
    // vector <string> v;
    // set <string> se;
    // map <string,int> mp;
    // while (ss>>word){
    //     se.insert(word);
    //     mp[word]++;
    //     v.push_back(word);
    // }
    // for (string x:se){
    //     cout<<x<<" ";
    // }
    // cout<<endl;
    // for (string  x:v ){
    //     if (mp[x]!=0){
    //         cout<<x<<" ";
    //         mp[x]=0;
    //     }
    // }
    // stringstream ss(s);
    // string word;
    // vector<string> v;
    // while (ss>>word){
    //     v.push_back(word);
    // }
    // cout<<v.size();
    // to_upper(s);
    // set <char> se;
    // for (char x:s){
    //     se.insert(x);
    // }
    // if (se.size()==26){
    //     cout<<"ýes";
    // }
    // else {
    //     cout<<"no";
    // }
    // int l=0,r=s.size()-1;
    // while (l<=r){
    //     if (s[l]!=s[r]){
    //         cout<<"No";
    //         return 0;
    //     }
    //     else {
    //         l++,r--;
    //     }
    // }
    // cout<<"Yes";
    // Khai bao 1 bien stringstream
    // string s1;
    // string s2;
    // getline(cin, s1 );
    // getline (cin,s2);
    // set <char> xau1;
    // set<char>  xau2;
    // set<char> se1;
    // set<char> se2;
    // for (auto x:s1){
    //     xau1.insert(x);
    // }
    // for (auto x:s2){
    //     xau2.insert(x);
    // }
    // for (auto x:xau1){
    //     if (xau2.find(x)==xau2.end()){
    //         se1.insert(x);
    //     }
    // }
    // for (auto x:xau2){
    //     if (xau1.find(x)==xau1.end()){
    //         se2.insert(x);
    //     }
    // }
    // for (auto x:se1){
    //     cout<<x;
    // }
    // cout<<endl;
    // for (auto x:se2){
    //     cout<<x;
    // }
    // set<char> se1;
    // set  <char> hop;
    // set  <char> giao;
    // for (auto x:s1){
    //     se1.insert(x);
    //     hop.insert (x);
    // }
    // for (auto x:s2){
    //     if (se1.find(x)!=se1.end()){
    //         giao.insert (x);
    //         hop.insert (x);
    //     }
    //     else {
    //         hop.insert(x);
    //     }
    // }
    // for (auto x: giao){
    //     cout<<x;
    // }
    // cout<<endl;
    // for (auto x:hop){
    //     cout<<x;
    // }
    // map <char,int> mp;
    // for (int i(0);i<s.size();i++){
    //     mp[s[i]]++;
    // }
    // vector <pair<char,int>> v;
    // for (auto x: mp){
    //     v.push_back({x.first,x.second});
    // }
    // sort (v.begin(),v.end(),cmp);
    // cout<<v[v.size()-1].first<<" "<<v[v.size()-1].second<<endl;;
    // int res=v[0].second;
    // char kt=v[0].first;
    // for (int i(1);i<v.size();i++){
    //     if (res==v[i].second){
    //         kt=v[i].first;
    //     }
    // }
    // cout<<kt<<" "<<res;
    // for (char x : s)
    // {
    //     dem[x]++;
    // }
    // cout << endl;
    // for (char x : s)
    // {
    //     if (dem[x] != 0)
    //     {
    //         cout << x << " " << dem[x];
    //         cout << endl;
    //         dem[x] = 0;
    //     }
    // }
    // cout << endl;
    // for (int i(0); i < 256; i++)
    // {
    //     if (dem[i] != 0)
    //     {
    //         cout << (char)i << " " << dem[i];
    //         cout << endl;
    //     }
    // }
    // to_upper(s);
    // cout<<s;
    // to_lower(s);
    // cout<<endl;
    // cout<<s;
    // int so(0);
    // int chucai(0);
    // int kitu(0);
    // for (char x:s){
    //     if (isdigit(x)){
    //         so++;
    //     }
    //     else if (isalpha(x)){
    //         chucai++;
    //     }
    //     else {
    //         kitu++;
    //     }
    // }
    // cout<<chucai<<" "<<so<<" "<<kitu;
    // int arr[256]={0};
    // int sum(0);
    // int count(1);
    // for (int i(0);i<s.size()-1;i++){
    //     if (abs(s[i]-s[i+1]==1)){
    //         count++;
    //     }
    // }
    // if (count==s.size()){
    //     cout<<"Yes";
    // }
    // else {
    //     cout<<"no";
    // }
    // for (int i(0);i<s.size();i++){
    //     if (isdigit(s[i])){
    //         sum+=s[i]-'0';
    //     }
    // }
    // cout<<sum;
    // for (int i=s.size()-1;i>=0;i--){
    //     cout<<s[i];
    // }
    // cout<<endl;
    // to_lower(s);
    // cout<<s;
    // cout<<endl;
    // to_upper(s);
    // cout<<s;
    // if (s.size()%2==0){
    //     cout<<"Not found";
    // }
    // else {
    //     cout<<s[s.size()/2];
    // }

    // stringstream ss(s); // khoi tao ss =s
    // string word;
    // while (getline(ss,word,'/')){
    //     cout<<word<<' ';
    // }
    // while (ss>>word){
    //     cout<<word<<endl;
    // }
    // string s;
    // getline(cin,s);
    // int dem[256]={0};
    // for (char x:s){
    //     dem[x]++;
    // }
    // for (int i(0);i<255;i++){
    //     if (dem[i]!=0){
    //         cout<<char (i)<<" "<<dem[i]<<endl;
    //     }
    // }
    // string s;
    // cin>>s;
    // int sum(0);
    // for (char x:s){
    //     // string temp = '0';
    //     // tmp+=x;
    //     // sum+=stoi(temp);
    //     sum+=x-'0';
    // }
    // cout<<sum<<endl;
    // string s ="12345";
    // int t = stoi(s);
    // int t1 =123456;
    // string s1 = to_string(t1);
    // cout<<t;
    // stoi; // chuyển sang int (đẹp ko có chữ)
    // stoll//chuyen sang ll
    // int t;
    // cin>>t;
    // while (t--){
    //     cin.ignore();
    //     string s;
    //     getline(cin,s);
    //     int tuoi;
    //     cin>>tuoi;
    //     cout<<s<<endl;
    //     cout<<tuoi<<endl;
    // }
    // s>t -->1, s==t --->0, s<t -->-1
    // s.compare()
    // s+t=st nối xâu
}