#include <iostream>
using namespace std;
int x[100];
bool used[100];
int n;
char dau[4]={'+','-','*','/'};

// void hvi(int i){
//     for (int j=1;j<=n;j++){
//         if (used[j]==false){
//             x[i]=j;
//             used[j]=true;
//             if (i==n-1){

//             }
//             else {
//                 hvi(i+1);
//             }
//             used[j]=false;
//         }
//     }
// }
int c[1000];
int cx[1000];
int cn[1000];
// int n;
int res;
void queen(int i){
    for (int j=1;j<=2*n-1;j++){
        if (c[j]==0 && cx[i-j+n]==0 && cn[i+j-1]==0){
            c[j]=cx[i-j+n]=cn[i+j-1]=1;
            if (i==n){
                res=i;
            }
            if (i==n-1){
                res=i;
            }
            queen(i+1);
            
            c[j]=cx[i-j+n]=cn[i+j-1]=0;
        }
    }
}
int main(){
    
    cin>>n;
    int matrix[100][100];
    // for (int i=1;i<=n;i++){
    //     for (int j=1;j<=n;j++){
    //         cin>>matrix[i][j];
    //     }
    // }
    queen(1);
    cout<<res;
}