#include <bits/stdc++.h>
using namespace std;
void sx(int arr[], int n)
{
    vector<int> res[n];
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] > arr[j])
            {
                swap(arr[i], arr[j]);
            }
        }
        for (int j = 0; j < n; j++)
        {
            res[i].push_back(arr[j]);
        }
        for (int i = n - 2; i >= 0; i--)
        {
            cout << "Buoc" << i + 1;
            for (int x : res[i])
            {
                cout << x << " ";
            }
        }
        // cout<<"Buoc"<<i+1;
        // for (int j=0;j<n;j++){
        //     cout<<arr[j]<<" ";
        // }
    }
}
void sxchon(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        int minidx = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[minidx] > arr[j])
            {
                minidx = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[minidx];
        arr[minidx] = temp;
    }
}
void interchangesort(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] > arr[j])
            {
                swap(arr[i], arr[j]);
            }
        }
        cout << "Buoc" << i + 1;
        for (int j = 0; j < n; j++)
        {
            cout << arr[j] << " ";
        }
    }
}
void sxchen(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        int x = arr[i], pos = i - 1;
        while (pos >= 0 && arr[pos] > x)
        {
            arr[pos + 1] = arr[pos];
            pos--;
        }
        arr[pos + 1] = x;
    }
}
void sxnoibot(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        bool ok = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                ok = true; // vẫn đang swap;
            }
        }
        if (ok)
        {
            for (int j = 0; i < n; j++)
            {
                cout << arr[j] << " ";
            }
        }
        else
        {
            break;
        }
    }
}
int bai7(int arr[], int n, int x)
{
    int l = 0, r = n - 1;
    int res = -1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (arr[mid] == x)
        {
            res = mid;
            r = mid - 1;
        }
        else if (arr[mid] > x)
        {
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    return res;
}
int bai8(int arr[], int n, int x)
{
    int l = 0, r = n - 1;
    int res = -1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (arr[mid] == x)
        {
            res = mid;
            l = mid + 1;
        }
        else if (arr[mid] > x)
        {
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    return res;
}
int bai9(int arr[], int n, int x)
{
    int dau = bai7(arr, n, x);
    int cuoi = bai8(arr, n, x);
    if (dau != -1)
        return cuoi - dau + 1;
    else
        return 0;
}
// quick sort phân hoạch lomuto
//  chia 2 nửa, 1 nửa đằng trước nhỏ hơn pivot(chốt),nửa sau >
void QuickSort(int arr[], int n)
{
    int i = -1;
    int chot = arr[n - 1];
    for (int j = 0; j < n - 1; j++)
    {
        if (arr[j] < chot)
        {
            ++i;
            swap(arr[i], arr[j]);
        }
    }
    ++i;
    swap(arr[i], arr[n - 1]);
}
void merge(int arr[], int l, int m, int r)
{
    // int *x = new int[m+1];
    // int *y = new int[r-(m+1)+2];
    //int n1 = m-l+1;
    //int n2 = r-m;
    vector<int> x(arr + l, arr + m + 1);
    vector<int> y(arr + m + 1, arr + r + 1);
    int i = 0, j = 0;
    while (i < x.size() && j < y.size())
    {
        if (x[i] < y[j])
        {
            arr[l] = x[i];
            l++;
            i++;
        }
        else
        {
            arr[l] = y[j];
            j++;
            l++;
        }
    }
    while (i < x.size())
    {
        arr[l] = x[i];
        i++;
        l++;
    }
    while (j < y.size())
    {
        arr[l] = y[j];
        j++;
        l++;
    }
}
void mergesort(int arr[], int l, int r)
{
    if (l >= r)
        return;
    int mid = (l + r) / 2;
    mergesort(arr, l, mid);
    mergesort(arr, mid + 1, r);
    merge(arr, l, mid, r);
}
// Nghịch thế: a[i]>a[j] && i<j
void bai12(int arr[], int n)
{
    long long res = 0;
    sort(arr, arr + n);
    long long t = 1;
    for (int i = 0; i < n - 1; i++)
    {
        if (arr[i] == arr[i + 1])
        {
            t++;
        }
        else
        {
            res = res + t * (t - 1) / 2;
            t = 1;
        }
    }
    res += t * (t - 1) / 2;
    cout << res;
}
void bai13(int nam[], int n, int nu[], int m)
{
    int i = 0, j = 0;
    int res = 0;
    while (i < n && j < m)
    {
        if (nam[i] > nu[j])
        {
            res++;
            i++;
            j++;
        }
        else
        {
            ++i;
        }
    }
    cout << res;
}
void bai14(int arr[], int n)
{
    int res = INT_MAX;
    sort(arr, arr + n);
    for (int i = 1; i < n; i++)
    {
        res = min(arr[i] - arr[i - 1], res);
    }
    cout << res;
}
void bai15(int arr[], int n)
{
    sort(arr, arr + n, greater<int>());
    int stand = arr[0];
    int res = 1;
    for (int i = 1; i < n; i++)
    {
        if (stand >= 1)
        {
            res++;
        }
        else
            break;
        stand = min(stand - 1, arr[i]); // th trùng
    }
}
void bai16(int arr[], int n)
{
    sort(arr, arr + n, greater<int>());
    int res = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] - i >= 0)
            res += arr[i] - i;
    }
    cout << res;
}
void bai17(int arr[], int l, int r)
{
    int chot = arr[r];
    int i = l, j = r;
    while (i <= j)
    {
        while (arr[i] < chot)
        {
            ++i;
        }
        while (arr[j] > chot)
        {
            --j;
        }
        if (i <= j)
        {
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }
    if (i < r)
    {
        bai17(arr, i, r);
    }
    if (j > l)
    {
        bai17(arr, l, j);
        // Phân hoạch hoare quick sort
    }
}
void b18(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        int pos = i - 1, x = arr[i];
        while (pos >= 0 && arr[pos] > x)
        {
            arr[pos + 1] = arr[pos];
            pos--;
        }
        arr[pos + 1] = x;
        cout << x << " " << pos + 1 << endl;
    }
}
void b19(int arr[], int n, int k)
{
    int res = 1;
    sort(arr, arr + n);
    for (int i = 1; i < n; i++)
    {
        if (arr[i] - arr[i - 1] > k)
        {
            res++;
        }
    }
    cout << res;
}
void b20(int arr[], int n)
{
    sort(arr, arr + n);
    for (int i = 0; i < n/2; i++)
    {
        cout<<arr[n-i-1]<<" "<<arr[i]<<" ";
    }
    if (n%2!=0){
        cout<<arr[n/2];
    }
}
int lowerbound(int arr[],int l,int r,int k){
    int res = -1;
    //>=
    while (l<=r){
        int mid = (l+r)/2;
        if (arr[mid]==k){
            res = mid;
            r = mid-1;
        }
        else if (arr[mid]>k){
            r = mid-1;
        }
        else {
            l = mid+1;
        }
    }
    return res;
}
int upperbound(int arr[],int l,int r,int k){
    int res = -1;
    while (l<=r){
        int mid = (l+r)/2;
        if (arr[mid]==k){
            res =mid;
            l = mid+1;
        }
        else if (arr[mid]>k){
            r = mid-1;
        }
        else {
            l = mid+1;
        }
    }
    if (res==-1) {
        return res;
    }
    return res+1;
}
int vitricuoi(int arr[],int l,int r,int k){
    int res = -1;
    while (l<=r){
        int mid = (l+r)/2;
        if (arr[mid]<k){
            res =mid;
            l = mid+1;
        }
        else {
            r = mid-1;
        }
    }
    return res;
}
void b25 (int arr[],int n,int k){
    sort (arr,arr+n);
    int res = 0;
    for (int i=0;i<n-1;i++){
        auto it = upper_bound(arr+i+1,arr+n,k-arr[i]);
        res += (arr+n)-it;
    }
    cout<<res;
}
int upper35(int arr[],int l,int r,int x){
    int res =-1;
    while (l<=r){
        int mid = (l+r)/2;
        if (arr[mid]>x){
            res= mid;
            r = mid-1;
        }
        else {
            l = mid +1;
        }
    }
    return res;
}
int x29;
// bool b29(int a,int b){
//     return abs(a-x)<abs(b-x);
// }
int count34[5];
int dem(int y[],int n,int x){
    if (x==0) return 0;
    if (x==1) return count34[0];
    int ans = count34[0]+count34[1]; // khi 0 và 1 có trong mảng y thì luôn thỏa vs mọi ptu của x
    int it1 = upper35(y,0,n-1,x);
    if (it1!=-1) ans+= n - it1;
    if (x==2) ans = ans-count34[3]-count34[4];
    if (x==3) ans+=count34[2];
    return ans;

} // x < y thì x^y >y ^x
//vi phạm x= 2 y = 3 hoặc y =4
void b36 (int arr[],int n){
    vector <int> chan;
    vector<int> le;
    for (int i = 0;i<n;i++){
        if (arr[i]%2==0){
            chan.push_back(arr[i]);
        }
        else {
            le.push_back(arr[i]);
        }
    }
    sort (begin(chan),end(chan));
    sort (begin(le),end(le),greater<int>());
}
void b37 (int arr[],int n,int k){
    int res = arr[0];
    sort (arr+1,arr+n);
    for (int i=1;i<n;i++){
        if (i<=n-k-1){
            res -= arr[i];
        }
        else {
            res +=arr[i];
        }
        cout<<res<<endl;
    }
    cout<<res;
}
void b38(){
    pair <int,int> p[100];
    int n;
    cin>>n;
    for (int i=0;i<n;i++){
        cin>>p[i].first>>p[i].second;
    }
    int endtime = 0;
    for (int i=0;i<n;i++){
        endtime = max(endtime,p[i].first);
        endtime+=p[i].second;
    }
    cout<<endtime;
}
void b424 (int arr[],int n){
    map <long long,bool> mp;
    for (int i=0;i<n;i++){
        mp[arr[i]]=true;
    }
    for (int i=0;i<n;i++){
        if (mp[i]==true){
            cout<<i<<" ";
        }
        else cout<<-1<<" ";
    }
}
void b426(int arr[],int n,int k){
    int cnt(0);
    for (int i=0;i<n;i++){
        if (arr[i]<=k){
            ++cnt;
        }
    }
    int res = 0,dem=0;
    for (int i=0;i<cnt;i++){
        if (arr[i]<=k){
            dem++;
        }
    }
    res = dem;
    for (int i=1;i<=n-cnt;i++){
        if (arr[i]<=k) --dem;
        if (arr[i+cnt-1]<=k) ++dem;
        res = max(res,dem);
    }
    cout<<cnt-res;
}
int main()
{

    int n;
    cin>>n;
    // int k;
    // cin>>k;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    b424(arr,n);
    // b37(arr,n,k);
    // int m; 
    // cin>>m;
    // int x35[n];
    // int y35[m]; 
    // for (int i=0;i<n;i++){
    //     cin>>x35[i];
    // }
    // for (int i=0;i<m;i++){
    //     cin>>y35[i];
    //     if (y35[i]<=4){
    //         count34[y35[i]]++;
    //     }
    // }
    // sort (y35,y35+m);
    // int ans=0;
    // for (int i=0;i<n;i++){
    //     ans +=dem(y35,m,x35[i]);
    // }
    // cout<<ans;
    // int n;
    // cin >> n;
    // cin>>x29;
    // int k;
    // cin >> k;
    // int arr[n];
    // for (int i = 0; i < n; i++)
    // {
    //     cin >> arr[i];
    // }
    // stbale_sort(arr,arr+n,b29);
    // sort (arr,arr+n);
    // int resb23 = 0;
    // for (int i=0;i<n-1;i++){
    //     // int it1 = lowerbound(arr,i+1,n-1,k-arr[i]);
    //     // int it2 = upperbound(arr,i+1,n-1,k-arr[i]);
    //     int it3 = vitricuoi(arr,i+1,n-1,k-arr[i]);
    //     if (it3!=-1){
    //         resb23+=it3-i;
    //     }
    // }
    // cout<<resb23;
    // b20(arr,n);
    // b19(arr, n, k);
    // bai17(arr,0,n-1);
    // for (int i=0;i<n;i++){
    //     cout<<arr[i]<<" ";
    // }
    //     int n;
    //     int m;
    //     cin>>n;
    //    // cin>>m;
    //     int arr[n];
    //     int barr[m];
    //     for (int i=0;i<n;i++){
    //         cin>>arr[i];
    //     }
    //     bai16(arr,n);
    // bai14(arr,n);
    // for (int i=0;i<m;i++){
    //     cin>>barr[i];
    // }
    // bai13(arr,n,barr,m);
    // bai12(arr,n);
}