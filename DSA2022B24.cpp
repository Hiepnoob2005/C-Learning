#include <bits/stdc++.h>
using namespace std;
int dx[4]={-1,0,0,1};
int dy[4]={0,-1,1,0};
int n,m;
char c[100][100];
void inpb25(){
    cin>>n>>m;
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            cin>>c[i][j];
        }
    }
}
void dfs(int i,int j){
    c[i][j]='#';
    for (int k=0;k<4;k++){
        int i1= i+dx[k];
        int j1=j+dy[k];
        if (i1>=0 && i1<n && j1>=0 && j1<m && c[i1][j1]=='.'){
            dfs(i1,j1);
        }
    }
}
int b25(){
    inpb25();
    int sophong = 0;
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            if (c[i][j]=='.'){
                sophong++;
                dfs(i,j);
            }
        }
    }
    return sophong;
}
vector <int> ke[1000];
int k;
int s,t,u,v;
vector <int> b34;
void inpb26(){
    // cin>>k;
    cin>>n>>m>>s;;
    // for (int i=0;i<k;i++){
    //     int x;
    //     cin>>x;
    //     b34.push_back(x);
    // }
    while (m--){
        int a,b;
        cin>>a>>b;
        ke[a].push_back(b);
        ke[b].push_back(a);
    }
    for (int i=1;i<=n;i++){
        sort(ke[i].begin(),ke[i].end());
    }
}
int visited[1000];
vector<int> b26;
vector <int> sizeb27;
void dfs(int u){
    visited[u]=true;
    b26.push_back(u);
    sizeb27.push_back(u);
    for (int v:ke[u]){
        if (visited[v]==false){
            dfs(v);
        }
    }
}
void resb26(){
    int count=-1;
    for (int i=1;i<=n;i++){
        if (!visited[i]){
            dfs(i);
            count++;
            
        }
    }
    cout<<count<<endl;
    for (int i=0;i<b26.size()-1;i++){
        cout<<b26[i]<<" "<<b26[i+1]<<endl;
    }
}
vector<int> b27;
void resb27(){
    for (int i=1;i<=n;i++){
        if (!visited[i]){
            sizeb27.clear();
            dfs(i);
            b27.push_back(sizeb27.size());
        }
    }
}
vector <int> bai28;
void b28(){
    for (int i=1;i<=n;i++){
        if (visited[i]==0){
            b26.clear();
            dfs(i);
            int res = i;
            int maxval = 0;
            sort(b26.begin(),b26.end());
            for (int v:b26){
                if (ke[v].size()>maxval){
                    maxval=ke[v].size();
                    res = v;
                }
            }
            cout<<res<<" ";
        }
    }
}
int dx2[8]={-1,-1,-1,0,0,1,1};
int dy2[8]={-1,0,1,-1,1,-1,0,1};
int arr[100][100];

int d[1000][100];
void inpb29(){
    cin>>n;
    cin>>s>>t>>u>>v;
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
}
int dxma[8]={-2,-2,-1,-1,1,1,2,2};
int dyma[8]={-1,1,-2,2,-2,2,-1,1};
bool bfsb29(int i,int j){
    queue <pair<int,int>> q;
    q.push({i,j});
    d[i][j]=0;
    while (!q.empty()){
        pair <int,int> top = q.front();
        q.pop();
        int x= top.first;
        int y=top.second;
        if (x==u && y==v) return true;
        for (int k=0;k<8;k++){
            int x1 = x+dx[k];
            int y1 = y+dy[k];
            if (x1>=0 && x1<n && y1>=0 && y1<n && arr[x1][y1]==1){
                arr[x1][y1]=0;
                d[x1][y1]=d[x][y]+1;
                q.push({x1,y1});
            }
        }
    }
    return false;
}
int child[1000];
int dfsb31(int u,int par){
    int cnt=1;
    for (int v:ke[u]){
        cnt+=dfsb31(v,u);
    }
    child[u]=cnt;
    return cnt;
}
int b32;
void dfsb32(int i,int j){
    c[i][j]='#';
    b32++;
    for (int k=0;k<4;k++){
        int i1 = i+dx[k];
        int j1=j+dy[k];
        if (i1>=0 && i1<n && j1>=0 && j1<m && c[i1][j1]=='.'){
            dfsb32(i1,j1);
        }
    }
}
void resb32(){
    inpb25();
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            if (c[i][j]=='.'){
                b32=0;
                dfsb32(i,j);
                cout<<b32<<" ";
            }
        }
    }

}
bool dfsb33(int u,int par){
    visited[u]=true;
    for (int v:ke[u]){
        if (visited[v]==false){
            if (dfsb33(v,u)) return true;
        } 
        else if (v!=par) return true;
    }
    return false;
}
vector <int> tplt;
int b33;
void dfs33(int u){
    visited[u]=true;
    b33++;
    tplt.push_back(u);
    for (int v:ke[u]){
        if (!visited[v]){
            dfs33(v);
        }
    }
}
void resb33(){
    for (int i=1;i<=n;i++){
        // memset(visited,false,sizeof(visited));
        if (visited[i]==0){
            b33=0;
            tplt.clear();
            dfs33(i);
            for (int k:tplt){
            if (ke[k].size()!=b33-1){
                cout<<b33<<endl;
                cout<<"No";
                return;
            }
            }
        }
    }
    cout<<"yes";
}
int count34[1000];
void dfsb34(int u){
    visited[u]=true;
    count34[u]++;
    for (int v:ke[u]){
        if (!visited[v]){
            dfsb34(v);
        }
    }
}
void resbai34(){
    for (int i=1;i<=n;i++){
        if (count34[i]==k) cout<<i<<" ";
    }
}
int colorb35[1000];
bool bai35(int u,int par){
    colorb35[u]=3-colorb35[par];
    for (int v:ke[u]){
        if (colorb35[v]==0){
            if (!bai35(v,u)) return false;
        }
        else if (colorb35[u]==colorb35[v]) return false;
    }
    return true;
}
void resb35(){
    colorb35[0]=2;
    bool ok = true;
    for (int i=1;i<=n;i++){
        if (!visited[i] && bai35(i,0)){
            ok = false;
        }
    }
}
int meo[1000];
void inpb38(){
    cin>>n>>m;
    for (int i=1;i<=n;i++){
        cin>>meo[i];
    }
    for (int i=0;i<n-1;i++){
        int  a,b;
        cin>>a>>b;
        ke[a].push_back(b);
        ke[b].push_back(a);
    }
}
int ansb38;
void dfsb38(int u,int dem){
    visited[u]=true;
    if (dem>m) return;
    if (ke[u].size()==1 && u!=1) ansb38++;
    for (int v:ke[u]){
        if (!visited[v]){
        if (meo[v]==1){
            dfsb38(v,dem+1);
        }
        else {
            dfsb38(v,0);
        }
        }
    }
}
void dfsb39(int u){
    visited[u]=true;
    for (int v:ke[u]){
        if (visited[v]==false){
            cout<<u<<"->"<<v<<endl;
            dfsb39(v);
        }
    }
}
void bfsb39(int u){
    queue <int> q;
    q.push(u);
    visited[u]=true;
    while (!q.empty()){
        int v = q.front();
        q.pop();
        for (int x:ke[v]){
            if (visited[x]==false){
                cout<<v<<"->"<<x<<endl;
                q.push(x);
                visited[x]=true;
            }
        }
    }
}
int b43[1000];
struct canh{
    int x,y,w;
};
vector <canh> dscanh;
int par[1000];
int Size[1000];
bool cmp(canh a,canh b){
    return a.w<b.w;
}
void inpb41(){
    cin>>n>>m;
    for (int i=0;i<m;i++){
        int a,b,c;
        cin>>a>>b>>c;
        dscanh.push_back({a,b,c});
    }
    sort(dscanh.begin(),dscanh.end(),cmp);
    for (int i=1;i<=n;i++){
        Size[i]=1;
        par[i]=i;
    }
}
int find(int u){
    if (u==par[u]) return u;
    else return par[u]=find(par[u]);
}
bool Union(int a,int b){
    a = find(a);
    b = find(b);
    if (a==b) return false;
    if (Size[a]<Size[b]) swap(a,b);
    Size[a]+=Size[b];
    par[b]=a;
    return true;
}
void resb41(){
    vector <canh> spanningtree;
    int ansb41=0;
    for (int i=0;i<dscanh.size();i++){
        if (spanningtree.size()==n-1){
            break;
        }
        if (Union(dscanh[i].x,dscanh[i].y)){
            spanningtree.push_back(dscanh[i]);
            ansb41+=dscanh[i].w;
        }
    }
    if (spanningtree.size()!=n-1){
        cout<<"IMPOSSIBLE";
    }
    cout<<ansb41;
}
struct canh0ts {
    int a,b;
};
vector <canh0ts> ds;


int findb42(int u){
    if (u==par[u]) return u;
    else return par[u]=findb42(par[u]);
}
int resb42;
int unionb42(int a,int b){
    a = findb42(a);
    b=findb42(b);
    if (a==b) return 0;
    if (Size[a]<Size[b]) swap(a,b);
    Size[a]+=Size[b];
    resb42= max(resb42,Size[a]);
    par[b]=a;
    return 1;
}
void inpb42(){
    cin>>n>>m;
    for (int i=1;i<=n;i++){
        Size[i]=1;
        par[i]=i;
    }
    resb42 =1;
    int tmp = n;
    for (int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        tmp-=unionb42(a,b);
        cout<<tmp<<" "<<resb42<<endl;
    }
}
//tarjan
//kosaraju
//B1:gọi dfs trên đt ban đầu
//B2: lật ngược đồ thị ban đầu
//B3:in ra tplt mạnh gọi dfs trên đồ thị của b2
vector <int> trans[1000];
stack <int> order;
void inpkosaraju(){
    cin>>n>>m;
    for (int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        ke[x].push_back(y);
        trans[y].push_back(x);
    }
}
void dfs1 (int u){
    visited[u]=true;
    for (int v:ke[u]){
        if (visited[v]==false){
            dfs1(v);
        }
    }
    order.push(u);
}
void dfs2(int u){
    visited[u]=true;
    //cout<<u<<" ";
    for (int v:trans[u]){
        if (visited[v]==false){
            dfs2(v);
        }
    }
}
void reskosaraju(){
    for (int i=1;i<=n;i++){
        if (visited[i]==false){
            dfs1(i);
        }
    }
    int scc=0;
    memset(visited,false,sizeof(visited));
    while (!order.empty()){
        int v= order.top();
        order.pop();
        if (!visited[v]) {
            scc++;
            dfs2(v);
            cout<<endl;
            
        }
    }
    if (scc==1) cout<<'1';
    else cout<<'0';
}

int main(){
    inpkosaraju();
    reskosaraju();



    // inpb42();
    


    // inpb43();
    // resb43();


    // inpb26();
    // bfsb39(s);



    // ansb38=0;
    // inpb38();
    // dfsb38(1,meo[1]);
    // cout<<ansb38;
    
    
    // for (int v:b34){
    //     memset(visited,false,sizeof(visited));
    //     dfsb34(v);
    // }
    
    
    
    // resbai34();
    // resb33();
    // resb32();

    // inpb29();
    // if (bfsb29(s,t)) cout<<"yes";
    // cout<<d[u][v];
   
   
   
    // cout<<b25();
    // inpb26();
    // b28();
    
    // resb27();
    // for (int i=0;i<b27.size();i++){
    //     cout<<b27[i]<<" ";
    // }
    // resb26();
}