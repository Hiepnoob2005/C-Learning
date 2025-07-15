#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> adjacencylist(int arr[100][100], int n, int m)
{
    vector<vector<int>> ke(100000);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (arr[i][j] != 0)
            {
                ke[i].push_back(j);
                ke[j].push_back(i);
            }
        }
    }
    return ke;
    // for (int i=0;i<n;i++){
    //     for (int y: ke[i]){
    //         cout<<y<<" ";
    //     }
    //     cout<<endl;

    // }
}
bool checkdirect(int arr[][100], int n, int m)
{
    // true: undirect
    // false: direct
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (arr[i][j] != arr[j][i])
                return false;
        }
    }
    return true;
}
int numberofedges(int arr[][100], int n, int m)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (arr[i][j] != 0)
            {
                count++;
            }
        }
    }
    if (checkdirect(arr, n, m))
        return count / 2;
    return count;
}
void degree(int arr[][100], int n, int m)
{
    for (int i = 0; i < n; i++)
    {
        int deg = 0;
        for (int j = 0; j < m; j++)
        {
            if (arr[i][j] != 0)
            {
                deg++;
            }
        }
        cout << "Đỉnh " << i << " Bậc " << deg << endl;
    }
}
void inoutdeg(int arr[][100], int n, int m)
{
    // outdeg = tổng của các số 1 trên hàng
    // indeg: cột
    for (int i = 0; i < n; i++)
    {
        int outdeg = 0;
        int indeg = 0;
        for (int j = 0; j < m; j++)
        {
            if (arr[i][j] != 0)
            {
                outdeg++;
            }
            if (arr[j][i] != 0)
            {
                indeg++;
            }
        }
        cout << "Đỉnh: " << i << " Bậc vào: " << indeg << " Bậc ra: " << outdeg << endl;
    }
}
void isolatedandleaf(int arr[][100], int n, int m)
{
    // directed
    vector<vector<int>> ke = adjacencylist(arr, n, m);
    for (int i = 0; i < n; i++)
    {
        // if (ke[i].size()==0){
        //     cout<<"Đỉnh cô lập: "<<i<<" "<<endl;
        // }
        int deg = 0;
        for (int j = 0; j < m; j++)
        {
            deg += arr[i][j] + arr[j][i];
        }
        if (deg == 0)
        {
            cout << "Đỉnh cô lập: " << i << " " << endl;
        }
        if (deg == 1)
        {
            cout << "Đỉnh lá: " << i << " ";
        }
    }
    // undirected
}
bool completegraph(int arr[][100], int n, int m)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (i != j && arr[i][j] == 0)
            {
                return false;
            }
        }
    }
    return true;
}
bool dfscycle(vector<vector<int>> ke, int u, int par, bool visited[10000])
{
    visited[u] = true;
    for (int v : ke[u])
    {
        if (visited[v] == false)
        {
            if (dfscycle(ke, v, u, visited))
                return true;
        }
        else if (v != par)
        {
            return true;
        }
    }
    return false;
}
void resdfscycle(int arr[][100], int n, int m)
{
    vector<vector<int>> ke = adjacencylist(arr, n, m);
    bool visited[1000007];
    for (int i = 0; i < 1000007; i++)
    {
        visited[i] = false;
    }
    bool ok = false;
    for (int i = 0; i < n; i++)
    {
        if (visited[i] == false && dfscycle(ke, i, -1, visited))
        {
            ok = true;
            break;
        }
    }
    cout << ok;
}
bool bfscycle(vector<vector<int>> ke, int u, bool visited[10000], int parent[10000])
{
    queue<int> q;
    q.push(u);
    visited[u] = true;
    parent[u] = -1;
    while (!q.empty())
    {
        int v = q.front();
        q.pop();
        for (int x : ke[v])
        {
            if (visited[x] == false)
            {
                q.push(x);
                visited[x] = true;
                parent[x] = v;
            }
            else if (x != parent[v])
                return true;
        }
    }
    return false;
}
bool bipartitegraph(vector<vector<int>> ke, int u, int par, int color[100000])
{
    color[u] = 3 - color[par];
    for (int v : ke[u])
    {
        if (color[v] == 0)
        {
            if (bipartitegraph(ke, v, u, color) == false)
                return false;
        }
        else if (color[v] == color[u])
            return false;
    }
    return true;
}
bool bfsbipartitegraph(vector<vector<int>> ke, int color[100000])
{
    for (int i=0;i<100000;i++){
        color[i]=0;
    }
    for (int u = 0; u < ke.size(); u++)
    {
        if (color[u]!=0) continue;
        queue<int> q;
        q.push(u);
        color[u] = 1;
        while (!q.empty())
        {
            int v = q.front();
            q.pop();
            for (int x : ke[v])
            {
                if (color[x] == 0)
                {
                    q.push(x);
                    color[x] = 3 - color[v];
                }
                else if (color[v] == color[x])
                    return false;
            }
        }
    }
    return true;
}
bool bfscompletebipartitegraph (vector <vector<int>> ke,int n){
    int color[100000];
    for (int i=0;i<n;i++){
        color[i]=0;
    }
    // memset(color,0,sizeof(color));
    if (bfsbipartitegraph(ke,color)==false) return false;
    if (bfsbipartitegraph(ke,color)) {
        for (int i=0;i<n;i++){
            for (int u : ke[i]){
                if (color[u]==color[i]) return false;
            }
        }
    }
    return true;
}
void component (vector<vector<int>> ke,int u,bool visited[100]){
    visited[u]=true;
    for (int v: ke[u]){
        if (visited[v]==false){
            component(ke,v,visited);
        }
    }
}
int componentnumber (vector<vector<int>> ke,int n,bool visited[100]){
    for (int i=0;i<n;i++){
        visited[i]=false;
    }
    int count = 0;
    for (int i=0;i<n;i++){
        if (visited[i]==false){
            count++;
            component(ke,i,visited);
        }
    }
    return count;
}
int cutvertices (int u,vector<vector<int>> ke,bool visited[100],int n){
    int dtlp = componentnumber(ke,n,visited);
    int cutvertex =0;
    for (int i=0;i<n;i++){
        memset(visited,false,100);
        visited[i]=true;
        int count = 0;
        for (int j=0;j<n;j++){
            if (visited[j]==false){
                count++;
                component(ke,j,visited);
            }
        }
        if (count>dtlp) cutvertex++;
    }
    return cutvertex;
}
struct canh {
    int u,v;
};
bool isEdgeExist(vector<canh> dscanh, int u, int v) {
    for (auto edge : dscanh) {
        if ((edge.u == u && edge.v == v) || (edge.u == v && edge.v == u))
            return true;
    }
    return false;
}
vector <canh> edgelist (vector<vector<int>> ke){
    vector<canh> dscanh;
    for (int i=0;i<ke.size();i++){
        if (ke[i].size()!=0){
            for (int j : ke[i]){
                if (!isEdgeExist(dscanh,i,j))
                dscanh.push_back({i,j});
            }
        }
    }
    return dscanh;
}
void dfs (vector<vector<int>> ke,bool visited[100],int u,int s,int t){
    visited[u]=true;
    for (int v:ke[u]){
        if ((v==s && u==t) || (v==t && u==s)) continue;
        if (visited[v]==false)  dfs(ke,visited,v,s,t);
    }
}
int canhcau (vector<vector<int>> ke,bool visited[100],int n){
    int tplt = componentnumber(ke,n,visited);
    vector<canh> dscanh = edgelist(ke);
    int brideedge = 0;
    for (canh edge: dscanh){
        int x = edge.u;
        int y = edge.v;
        memset(visited,false,100);
        int count =0;
        for (int j =0;j<n;j++){
            if (visited[j]==false){
                count++;
                dfs(ke,visited,j,x,y);
            }
        }
        if (count>tplt) brideedge++;
    }
    return brideedge;
}
int main()
{
    int n;
    cin >> n;
    int arr[100][100];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)

        {
            cin >> arr[i][j];
        }
    }
    vector<vector<int>> ke = adjacencylist(arr, n, n);
    bool visited[100];
    cout<<canhcau(ke,visited,n);
    // cout<<cutvertices(0,ke,visited,n);
    // cout<<componentnumber(ke,n,visited);
    // if  (bfscompletebipartitegraph(ke,n)){
    //     cout<<"dtlp đủ";
    // }
    // else cout<<"no";
    // int color[100000];
    // memset(color,0,sizeof(color));
    // bfsbipartitegraph(ke,color);
    // for (int i=0;i<n;i++){
    //     cout<<color[i]<<endl;
    // }
    // for (int i = 0; i < n; i++)
    // {
    //     if (color[i] == 0)
    //     {
    //         color[i] = 1;
    //         if (bipartitegraph(ke, i, 0, color))
    //             cout << "Do thi 2 phia";
    //         else
    //             cout << "k";
    //     }
    // }
    // resdfscycle(arr,n,n);
    // cout<<completegraph(arr,n,n);
    // isolatedandleaf(arr,n,n);
    // inoutdeg(arr,n,n);
    // degree(arr,n,n);
    // adjacencylist(arr,n,n);

    // if (checkdirect(arr,n,n)) cout<<"Undirect";
    // else cout<<"direct";
    // cout<<numberofedges(arr,n,n);
}