#include <iostream>
#include <cstring>
using namespace std;
int main(){
    int k;
    cin>>k;
    while(k--){
    int g,w,r,t;
    cin>>g>>w>>r>>t;
    int arr[3]={g,g+w,g+r+w};
    int tmp = t%arr[2];
    if (tmp<g+w+r){
        if (tmp<arr[0]&&tmp>=0){
            cout<<"Guiding Beat"<<endl;
        }
        else if (tmp>=arr[0]&&tmp<arr[1]){
            cout<<"Warning Beat"<<endl;
        }
        else
        {
            cout<<"Resting Phase"<<endl;
        }
    }
    
    }
}