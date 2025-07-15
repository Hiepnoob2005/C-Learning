 #include <iostream>
 #include <algorithm>
 #include <array>
 #include <vector>
 #include <cmath>
 #include <iomanip>
 using namespace std;
 int firstpos(int a[],int l,int r,int x){
    int res=-1;
    while (l<=r){
        int mid=(l+r)/2;
        if (a[mid]==x){
            res=mid;
            return res;
        }
        else if (a[mid]>x){
            r=mid-1;
        }
        else {
            l=mid+1;
        }
    }
    return -1;
}
int firstpos2(int a[],int l,int r,int x){
    int res(-1);
    while (l<=r){
        int mid=(l+r)/2;
        if (a[mid]>x){
            res=mid;
            r=mid-1;
        }
        else {
            l=mid+1;
        }
    }
    return res;
}
 int main(){
    const char *ptr = "Hello world";
    cout<<endl;
    cout<<ptr<<endl;
    cout<<&ptr[0]<<endl;
    cout<<&ptr<<endl;
    cout<<(int*)ptr<<endl;
   /* int n,l;
    cin>>n>>l ;
    int arr[n];
    for (int i(0);i<n;i++){
        cin>>arr[i];
    }
    sort (arr,arr+n);
    double d = (arr[0]-0,l-arr[n-1]);
    for (int i(1);i<n;i++){
        d= max(d,(double)arr[i]-arr[i-1]);
        }
    cout<<fixed<<setprecision(10)<<d/2;
   /* int barr[n];
    for (int i(0);i<n;i++){
        cin>>arr[i];
        barr[i]=arr[i];
    }
    sort(arr,arr+n);
    for (int i(0);i<n;i++){
        int pos = firstpos2(arr,0,n-1,barr[i]);
        if (pos!=-1){
            cout<<arr[pos]<<" ";
        }
        else {
            cout<<" _ ";
        }
    }
   /* int n,k;
    cin>>n>>k;
    int arr[n];
    for (int i(0);i<n;i++){
        cin>>arr[i];
    }
    sort (arr,arr+n);
    for (int i(0);i<n;i++){
        int r= firstpos(arr,i+1,n-1,k+arr[i]);
       if (r!=-1){
        cout<<1;
        return 0;
       }
    }
    cout<<-1;*/
 }
