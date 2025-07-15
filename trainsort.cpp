#include <iostream>
using namespace std;
void selectionsort (int arr[],int n){
    for (int i(0);i<n-1;i++){
        int pos=i;
        for (int j=i+1;j<n;j++){
            if (arr[pos]>arr[j]){
                pos=j;
            }
            swap(arr[i],arr[pos]);
        }
    }
}
int main(){
    int n,k;
    cin>>n>>k;
    int arr[n];
    for (int i(0);i<n;i++){
        cin>>arr[i];
    }
    int count(0);
    int b[10000000];
    for (int i(0);i<n;i++){
        for (int j=i+1;j<n;j++){
            
        }
    }
    // for (int i(0);i<n;i++){
    //     if (arr[i]==k){
    //         continue;
    //     }
    //     else {
    //         cout<<arr[i]<<" ";
    //     }
    // }
    // selectionsort (arr,n);
    // for (int i(0);i<n;i++){
    //     cout<<arr[i]<<" ";
    // }
}