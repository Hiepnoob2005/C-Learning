#include <iostream>
using namespace std;
void to_lower(string &a){
    for (int i(0);i<a.size();i++){
        a[i]=tolower(a[i]);
    }
}
int maxsubarr (int *arr, int n){
    int longest=0;
    int maxx = -10000;
    for (int i(0);i<n;i++){
        for (int j(0);j<n;j++){
            //int *res = new int[j-i+1];
            int countsize(0);
            int sum(0);
            for (int z = i;z<=j;z++){
                sum+=arr[z];
                //res[countsize++] = arr[z];
            }
            maxx = max(maxx,sum);
            // if (checkdiff(res,countsize,k)&&checkarr(res,countsize)){
            //     longest = max(longest,i-j+1);
            // }
           // delete []res;
        }
    }
    //return longest;
    return maxx;
}
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for (int i(0);i<n;i++){
        cin>>arr[i];
    }
    cout<<maxsubarr(arr,n);
    // int ans(0);
    // for (int i(1);i<n;i++){
    //     if (arr[i]<=arr[i-1] ){
    //         int tmp = arr[i-1]-arr[i]+1;
    //         int omp;
    //         if (tmp%d==0){
    //             omp = tmp/d;
    //         }
    //         else omp= tmd/p+1;
    //         ans+=omp;
    //         arr[i]+=omp*d;
    //     }
    // }
    // string s;
    // getline(cin,s);
    // string t;
    // getline(cin,t);
    // to_lower(t);
    // to_lower(s);
    // if (s.compare(t)==-1){
    //     cout<<-1;
    // }
    // else if (s.compare(t)==0){
    //     cout<<0;
    // }
    // else if (s.compare(t)==1){
    //     cout<<1;
    // }
}