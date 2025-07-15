#include <iostream>
#include <cstring>
using namespace std;
int main(){
    char s[100000];
    cin.getline(s,100000);
    int dem[256]={0};
    for (int i(0);i<strlen(s);i++){
        dem[s[i]]++;
    }
    for (int i(0);i<strlen(s);i++){
        if (dem[s[i]]!=0){
            cout<<s[i];
            dem[s[i]]=0;
        }
    }

}