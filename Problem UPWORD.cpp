#include <iostream>
#include <cstring>
using namespace std;
int main(){
    char s[1000000];
    cin.getline(s,1000000);
        int count(0);

    for (int i(0);i<strlen(s);){
        if (s[i]>='A'&&s[i]<='Z'){
            count++;
            while (s[i]>='A'&&s[i]<='Z'){
                i++;
            }
        }
        else i++;
    }
    
    cout<<count;

}