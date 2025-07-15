#include <iostream>
#include <cmath>
#include <cstring>
using namespace std;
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
bool anagrams (char s1[],char s2[]){
    int n = strlen(s1);
    int m = strlen(s2);
    int max1 =max(n,m);
    int count(0);
    for (int i(0);i<n;i++){
        for (int j(0);j<m;j++){
            if (s1[i]==s2[j]){
                count++;
            }
        }
    }
    if (count==max1){
        return true;
    }
    else return false;
}
int dx[8]={-1,-1,-1,0,0,1,1,1};
int dy[8]={-1,0,1,-1,1,-1,0,1};
void max1 (int arr[100][100],int n,int m){
    for (int i(0);i<n;i++){
        for (int j(0);j<m;j++){
            bool ok = true;
            for (int k(0);k<8;k++){
                int i1= i+dx[k];
                int j1=j+dy[k];
                if (i1>=0&&i1<n && j1>=0 && j1<m){
                    if (arr[i1][j1]>=arr[i][j]){
                        ok=false;
                        break;
                    }
                } 
            }
            if (ok)
            {cout<<arr[i][j]<<" ";}
        }
    }
}
int main(){
    int n,m;
    cin>>n>>m;
    int arr[100][100];
    // for (int i(0);i<n;i++){
    //     for (int j(0);j<m;j++){
    //         cin>>arr[i][j];
    //     }
    // }
    int c1= 0;
    int h1=0;
    int c2=m-1,h2=n-1;
    int k=1;
    while (c1<=c2&&h1<=h2){
        for (int i=c1;i<=c2;i++){
            arr[h1][i]=k;
            k++;
        }
        h1++;
        for (int i=h1;i<=h2;i++){
            arr[i][c2]=k;
            k++;
        }
        c2--;
        if (c1<=c2){
            for (int i=c2;i>=c1;i--){
                arr[h2][i]=k;
                k++;
            }
            h2--;
        }
        if (h1<=h2){
            for (int i=h2;i>=h1;i--){
                arr[i][c1]=k;
                k++;
            }
        }
        c1++;
    }
    for (int i(0);i<n;i++){
        for (int j(0);j<m;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    // char arr[100];
    // cin.getline(arr,100);
    // char barr[100];
    // cin.getline(barr,100);
    // if (anagrams(arr,barr)){
    //     cout<<"yes";
    // }
    // else cout<<"no";
    // for (int i(0);i<n;i++){
    //     if (isalpha(arr[i])||isdigit(arr[i])){
    //         cout<<arr[i];
    //     }
    // }
    //  for (int i=n-1;i>=0;i--){
    //     cout<<arr[i];
    //  }
    // for (int i(0);i<n;i++){
    //     if (snt (arr[i])){
    //         continue;
    //     }
    //     cout<<arr[i]<<" ";
    // }
    // int sum(0);
    // for (int i(0);i<n;i++){
    //     if (sum==arr[i]){
    //         cout<<sum<<" ";
    //     }
    //     sum+=arr[i];
    // }
}