#include <iostream>
#include <cstring>
#include <algorithm>
#include <string.h>
#include <bits/stdc++.h>
using namespace std;
void xoadaucachdau(char s[]){
    int n= strlen(s);
    for (int i(0);i<n;i++){
        if (s[i]==' '){
            for (int j=i;j<n-1;j++){
                s[j]=s[j+1];
            }
            s[n-1]='\0';
            n--;
            i--;
        }
        else {
            break;
        }
    }
}
void xoadaucachcuoi(char s[]){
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
    int n = strlen(s);
    for (int i(0);i<n;i++){
        if (s[i]==s[i+1]&&s[i]==' '){
            for (int j=i;j<n-1;j++){
                s[j]=s[j+1];
            }
            s[n-1]='\0';
            n--;
            i--;
        }
    }
}
void ktdb (char s[]){
    int n = strlen(s);
    for (int i(0);i<n;i++){
        if (isdigit(s[i])==0 && isalpha(s[i])==0 && s[i-1]==' '){
            for (int j=i-1;j<n-1;j++){
                s[j]=s[j+1];
            }
            s[n-1]='\0';
            n--;
        }
    }
}
char lower (char a){
    if (a>='A'&& a<='Z'){
        a+=32;
    }
    return a;
}
// void reverse (string s){
//     int l=0;
//     int r = s.size()-1;
//     while (l<=r){
//         char t[100];
//         strcpy(t,s[l]);
//         strcpy(s[l],s[r]);
//         strcpy(s[r],t);
//         l++;r--;
//     }

// }

// void lowerbound (char ){
//     int n =strlen(s);
//     for (int i(0);i<n;i++){
//         s[i]= lower_bound(s[i]);
//     }
// }
// int size (char &arr[]){
//     int count(0);
//     for (int i(0);i<strlen(arr);i++){
//         if (arr[i]==' '){
//             return count;
//         }
//         else {
//             count++;
//         }
//     }
// 
// void stringstream1 (string s){
//     string tmp = "";
//     int index(0);
//     string a[s.size()];
//     for (int i(0);i<s.size;i++){
//         if (s[i]!=' '&&tmp){
//             tmp+=s[i];
//         }
//         else {
//             a[index]=tmp;
//             tmp="";
//             index++;

//         }
//     }

// }
//strtok 
//
void sx (char s[][100],int n){
    for (int i(0);i<n;i++){
        int minpos = i;
        for (int j=i+1;j<n;j++){
            if (strcmp(s[j],s[minpos])<0){
                minpos=j;
            }
        }
        char kq[100];
        strcpy(kq,s[minpos]);
        strcpy(s[minpos],s[i]);
        strcpy(s[i],kq);

    }
}
void chuanhoa (char s[]){
    s[0]=toupper(s[0]);
    for (int i(1);i<strlen(s);i++){
        s[i]=tolower(s[i]);
    }
}
 void tolower (char s[]){
    for (int i(0);i<strlen(s);i++){
        s[i]=tolower(s[i]);
    }
}
int main(){
    char c[1000];
    cin.getline(c,1000);
    tolower(c);
    char luu[20][100];
    int n=0;
    char *token = strtok(c," ");
    while (token!=NULL){
        strcpy(luu[n],token);
        n++;
        token = strtok(NULL," ");
        
    }
    // for (int i(0);i<n;i++){
    //     cout<<luu[i]<<" ";
    // }
    int max=0;

    int b[n]={0};
    for (int i(0);i<n;i++){
        if (b[i]==0){
            int count(1);
            for (int j=i+1;j<n;j++){
                if (strcmp(luu[i],luu[j])==0){
                    count++;
                    b[j]=1;
                }
            }
            cout<<luu[i]<<" "<<count<<endl;;
        }
    }

    // for (int i(0);i<n;i++){
    //     chuanhoa(luu[i]);
    //     cout<<luu[i];
    //     if (i!=n-1){
    //         cout<<" ";
    //     }
    // }
    // char *token = strtok(c," ");
    // while (token!=NULL){
    //     strcpy(luu[n],token);
    //     n++;
    //     token = strtok(NULL," ");
    // }
    
    // for (int i=n-1;i>=0;i--){
    //     cout<<luu[i]<<" ";
    // }
    // char c[1000];
    // cin.getline(c,1000);
    // char luumang[20][100];
    // int n=0; //dem so lương từ trong câu
    // char *token= strtok(c," ");
    // while (token!=NULL){
    //     strcpy(luumang[n],token);
    //     n++;
    //     token = strtok(NULL," ");
    // }
    // sx(luumang,n);
    // for (int k(0);k<n;k++){
    //     cout<<luumang[k]<<" ";
    // }
    
    // string s;
    // getline(cin,s);
    // int count(0);
    // for (int i(0);i<s.size();i++){
    //     if (isalpha(s[i])){
    //         count++;
    //     }
    //     else if (isalpha(s[i])==0){
    //         cout<<count<<" ";
    //         count=0;
    //     }
    //     if (i==s.size()-1){
    //         cout<<count;
    //     }
    // }
    // stringstream1(s);
    // for (int i(0);i<strlen(s);i++){
    //     cout<<s[i]<<" ";
    // }
    // // string s;
    // getline(cin,s);
    // int vowels(0);
    // int consonants(0);
    // for (int i(0);i<s.size();i++){
    //     if (isalpha(s[i])){
    //         if (s[i]!='o'&&s[i]!='u'&&s[i]!='e'&&s[i]!='a'&&s[i]!='i'){
    //             consonants++;
    //         }
    //         else {
    //             vowels++;
    //         }
    //     }
    // }
    // cout<<vowels<<" "<<consonants;
    // string tmp ="";
    // int index=0;
    // for (int i=s.size()-1;i>=index;i--){
    //     if (s[i]!=' '){
    //         tmp+=s[i];

    //     }
    //     else if (s[i]==' '){
    //         reverse(tmp);
    //         index=i;
    //     }
    // }
    // cout<<tmp;
    // reverse(s);
    // cout<<s;
    // char s[50];
    // cin.getline(s,50);
    // int dem[26]={0};
    // for (int i(0);i<strlen(s);i++){
    //     if (isalpha(s[i])){
    //     s[i]=lower(s[i]);}
    // }
    // for (int i(0);i<strlen(s);i++){
    //     dem[s[i]-'a']++;
    // }
    // for (int i(0);i<26;i++){
    //     if (dem[i]!=0){
    //         cout<<(char)(i+97)<<" "<<dem[i]<<endl;;
    //     }
    // }
    // int countword(1);
    // for (int i(1);i<strlen(s);i++){
    //     if (isalpha(s[i])&&s[i-1]==' '){
    //         countword++;
    //     }
    // }
    // cout<<countword;
    // char s[100];
    // cin.getline(s,100);
    // xoadaucachdau(s);
    // xoadaucachcuoi(s);
    // xoadaucach(s);
    // ktdb(s);
    // char s2[]="this is an example";
    //  cout<<strlen(s2)<<endl;
//     int i = 0;
//     while (s[i] != '\0') {
//         i++;
//     }
//    cout<<i<<endl;
    // cout<<s;
    // string s;
    // int max1= 0;
    // getline(cin,s);
    // string arr[105];
   
    // string kq="";
    // string tmp="";
    // for (int i(0);i<s.size();i++){
    //     if (s[i]!=' '){
    //         tmp+=s[i];
            
    //     }
    //     else {
    //         if (tmp.size()>max1){
    //              max1=tmp.size();
    //              kq=tmp; 
                 
    //         } 
    //         tmp="";
    //     }
        
    // }
    // if (tmp.size()>max1){
    //     kq=tmp;
    // }
    // cout<<"Ket qua: "<<kq;
    // int index(0);
    // for (int i(0);i<size;i++){
    //     int count(0);
    //     string tmp="";
    //     if (s[i]!=' '){
    //         count++;
    //         tmp+=s[i];
    //     }
    //     else {
    //         if (count>max){
    //             max=count;
    //             arr[index]=tmp;
    //             tmp=0;
    //         }
    //     }
    // }
}