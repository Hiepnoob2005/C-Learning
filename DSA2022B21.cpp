#include <bits/stdc++.h>
using namespace std;
int dothi[1000][1000];
//Danh sách cạnh
//Ma trận kề
//danh sách kề; tập các đỉnh kề
vector <int> ke[1001];
//ke[i]: lưu các đỉnh kề với đỉnh i
//ds cạnh ->ds kề
//DFS,BFS
int arr[1000][1000];
//phải có ds kề
bool visited[1000]; //đánh dấu
//Kiểm tra đồ thị có liên thông hay k, đếm số thành phần liên thông
int n,m,s,t;
vector <int> tplt;
void dfs(int u){
    // cout<<u<<" ";
    tplt.push_back(u);
    visited[u]=true;
    for (int v:ke[u]){
        if (!visited[v]){
            dfs(v);
        }
        
    }
    
}
void input(){
    cin>>n>>m>>s>>t;
    // cin>>s;
    while (m--){
        int u,v;
        cin>>u>>v;
        ke[u].push_back(v);
        ke[v].push_back(u);
    }
    for (int i=1;i<=n;i++){
        sort(ke[i].begin(),ke[i].end());
    }
}
void inputb10(){
    cin>>n>>m;
    // cin>>s;
    while (m--){
        int u,v;
        cin>>u>>v;
        ke[u].push_back(v);
    }
    for (int i =1;i<=n;i++){
        sort (ke[i].begin(),ke[i].end());
    }
}
void dfsb10(int u){
    cout<<u<<" ";
    visited[u]=true;
    for (int v:ke[u]){
        if (!visited[v]){
            dfsb10(v);
        }
    }
}
//BFS: queue
//Step 1: khởi tạo
//queue = rỗng Khởi tạo hàng đợi rỗng
//push(queue,u) push đỉnh u vào cuối hàng đợi
//visited[u]=true Đánh dấu đã dc thăm
//Step 2: while (queue khác rỗng){
//      v = queue.front() Lấy đỉnh ở đầu hàng đợi
//      queue.pop() xóa đỉnh ở đầu 
//      Thăm đỉnh v
//      Duyệt các đỉnh kề với v chưa dc thăm r đẩy vào hàng đợi
//      for (int x:ke[v]){
//          if (!visited[i])
//              push(queue,x);
//              visited[x]=true;
//  }
//}
//ứng dụng tìm đường đi ngắn nhất khi 0 có trọng số
void bfs(int u){
    queue<int> q;
    q.push(u);
    visited[u]=true;
    while (!q.empty()){
        int v = q.front(); //đỉnh đầu hàng đợi
        q.pop(); //xóa đỉnh đầu hàng đợi
        cout<<v<<" ";
        for (int x:ke[v]){
            if (!visited[x]){
                q.push(x);
                visited[x]=true;
            }
        }
    }
}
void inputb11(){
    cin>>n>>m>>s;
    while (m--){
        int u,v;
        cin>>u>>v;
        ke[u].push_back(v);
    }
    for (int i=1;i<=n;i++){
        sort (ke[i].begin(),ke[i].end());
    }
}
int parent[1000];

void bfsb11(int u){
    queue <int> q;
    q.push(u);
    visited[u]=true;
    while (!q.empty()){
        int v = q.front();
        q.pop();
        for (int x:ke[v]){
            if (!visited[x]){
                q.push(x);
                parent[x]=v;
                visited[x]=true;
            }
        }
    }
}
void dfsb12(int u){
    visited[u]=true;
    for (int x:ke[u]){
        if (!visited[x]){
            dfsb12(x);
        }
    }
}
void dfsb13(int u){
    visited[u]=true;
    for (int x:ke[u]){
        if (visited[x]==false){
            dfsb13(x);
        }
    }
}
//tìm đường đi : đường đi  sẽ khác nhau khi dùng dfs hay bfs
//Dùng bfs sẽ tìm dc đường đi ngắn nhất
void dfsway(int u){
    visited[u]=true;
    for (int v:ke[u]){
        if (!visited[v]){
            parent[v]=u;
            dfsway(v);
        }
    }
}
void bfsway(int u){
    queue <int> q;
    q.push(u);
    visited[u]=true;
    while (!q.empty()){
        int v = q.front();
        q.pop();
        for (int x: ke[v]){
            if (visited[x]==0){
            q.push(x);
            visited[x]=true;
            parent[x]=v;
            }
        }
    }
}
//B22
//Sắp xếp tobo có đường đi từ x -> y thì x xuất hiện tr, y xuát hiện sau
//dfs
//bfs (kahn) xóa dần đỉnh
vector <int>topo;
int indegree[1000];
void inp(){
    cin>>n>>m;
    for (int i =0;i<m;i++){
        int x,y;
        cin>>x>>y;
        ke[x].push_back(y);
        ke[y].push_back(x);
        indegree[y]++;
    }
}
void dfstopo (int u){
    visited[u]=true;
    for (int x:ke[u]){
        if (!visited[x]){
            dfstopo(x);
        }
    }
    topo.push_back(u);
}

void kahn(){
    queue <int> q;
    for (int i=1;i<=n;i++){
        if (indegree[i]==0){
            q.push(i);
        }
    }
    while (!q.empty()){
        int u = q.front();
        cout<<u<<" ";
        topo.push_back(u);
        q.pop();
        for (int x:ke[u]){
            indegree[x]--;
            if (indegree[x]==0) q.push(x);
        }
    }
}
//chu trình
//ĐTVH 
int start,end;
bool dfscycle (int u,int par){
    visited[u]=true;
    for (int x:ke[u]){
        if (visited[x]==false){
            if (dfscycle(x,u)) return true;
        }
        else if (x!=par) return true;
    }
    return false;
}
bool bfscycle(int u){
    queue <int> q;
    q.push(u);
    visited[u]=true;
    while (!q.empty()){
        int v = q.front();
        q.pop();
        for (int x:ke[v]){
            if (!visited[x]){
                visited[x]=true;
                q.push(x);
                parent[x]=v;
            }
            else if (x!=parent[v]) return true;
        }
    }
    return false;
}
int color[1000];
bool dfscyclecohuong (int u){
    color[u]=1;
    // visited[u]=true;
    for (int x:ke[u]){
        if (color[x]==0){
            // parent[x]=u;
            if (dfscyclecohuong(x)) return true;
        }
        else if (color[x]==1){
            return true;
        }
    }
    color[u]=2;
    return false;
}
bool kahncohuong(){
    queue <int> q;
    for (int i=1;i<=n;i++){
        if (indegree[i]==0){
            q.push(i);
        }
    }
    int cnt=0;
    while (!q.empty()){
        int v = q.front();
        q.pop();
        cnt++;
        for (int x:ke[v]){
            --indegree[x];
            if (indegree[x]==0) q.push(x);
        }
    }
    if (cnt==n) return false;
    else return true;
}
//Đỏ: 1
//Xanh: 2
bool dfsdtlp(int u,int par){
    color[u]=3-color[par];
    for (int v:ke[u]){
        if (color[v]==0){
        if (dfsdtlp(v,u)==false) return false;
    }
        else if (color[v]==color[u]) return false;
    }
    return true;
}
int high[100];
void height(int u,int par){
    visited[u]=true;
    high[u]=high[par]+1;
    for (int v:ke[u]){
        if(visited[v]==0){
            height(v,u);
        }
    }
}
void bfsheight(int u){
    queue <int> q;
    q.push(u);
    visited[u]=true;
    while (!q.empty()){
        int v = q.front();
        q.pop();
        for (int x:ke[v]){
            if (visited[x]==false){
                high[x]=high[v]+1;
                visited[x]=true;
                q.push(x);
            }
        }
    }
}
bool dfscheckcay(int u,int par){
    visited[u]=true;
    for (int v:ke[u]){
        if (!visited[v]){
            if (dfscheckcay(v,u)) return true;
        }
        else if (v!=par) return true;
    }
    return false;
}
//B23
//cây khung cực tiểu (minimum spanning tree)
//Kruskal,prim
//Ctdl: các tập hợp rời nhau (disjoint set union,union find,DSU)
//2 Thao tác
//1 Tìm đại diện của u
int sz[1000];
void ktao(){
    for (int i=1;i<=n;i++){
        parent[i]=i;
        sz[i]=1;
    }
}
int find (int u){
    if (u==parent[u]) return u;
    
    else 
    // int x = find(parent[u]);
    // parent[u]=x;
    // return x; 
    return parent[u]=find(parent[u]);
}
bool Union(int a,int b){
    a=find(a);
    b=find(b);
    if (a==b) return false;
    if (sz[a]>sz[b]){
        parent[b]=a;
        sz[a]+=sz[b];
    }
    else {
        parent[a]=b;
        sz[b]+=sz[a];
    }
    // if (a==b) return false;
    // else if (a<b) parent[b]=a;
    // else parent[a]=b;
    return true;
}
//kruskal
struct canh {
    int x,y,w;
};
vector <canh> dscanh;
void inputunion(){
    cin>>n>>m;
    for (int i=0;i<m;i++){
        int x,y,w;
        cin>>x>>y>>w;
        dscanh.push_back({x,y,w});
    }
    for (int i=1;i<=n;i++){
        parent[i]=i;
        sz[i]=1;
    }
}
bool cmp(canh a,canh b){
    return a.w<b.w;
}
bool Unionver2(int a,int b){
    a = find(a);
    b = find(b);
    if (a==b) return false;
    if (sz[a]<sz[b]) swap(a,b);
    sz[a]+=sz[b];
    parent[b]=a;
    return true;
}

void kruskal(){
    vector <canh> spanningtree;
    int length = 0;
    sort (dscanh.begin(),dscanh.end(),cmp);
    for (int i=0;i<m;i++){
        if (spanningtree.size()==n-1){
            break;
        }
        if (Unionver2(dscanh[i].x,dscanh[i].y)){
            spanningtree.push_back(dscanh[i]);
            length+=dscanh[i].w;
        }
    }
    if (spanningtree.size()<n-1) {
        cout<<"Ko liên thông";
    }
    else {
        cout<<length<<endl;
        for (auto x:spanningtree){
            cout<<x.x<<" "<<x.y<<endl;
        }
    }
}
//prim
int dd[1000];
vector <pair<int,int>> adj[1000];
bool used[1000];
void inputprim(){
    cin>>n>>m;
    for (int i=0;i<m;i++){
        int x,y,w;
        cin>>x>>y>>w;
        adj[x].push_back({y,w});
        adj[y].push_back({x,w});
    }
    for (int i=1;i<=n;i++){
        dd[i]=INT_MAX;
    }
}
void prim(int u){
    vector <canh> mst;
    int d = 0;
    used[u]=true; //đưa u vào tập v(mst);
    while (mst.size()<n-1){
        //e = (x,y) x thuộc tập v và y thuộc tập v(mst)
        int min_e = 100000;
        int X,Y; //lưu đỉnh của e
        for (int i=1;i<=n;i++){
            if (used[i]) // duyệt những đỉnh thuộc tập v(mst){
                for (pair <int,int> it: adj[i]){
                    int j = it.first;
                    int trongso = it.second;
                    if (used[j]==false && trongso <min_e){
                        min_e = trongso;
                        Y = i;
                        X= j;
                    }
            }
        }
        d+=min_e;
        used[X] =true; //cho x vào tập V MST
        mst.push_back({X,Y,min_e});
    }
}
//prim dùng priority_queue
void primlevelup(int u){
    priority_queue <pair<int,int>,vector<pair<int,int>>,greater <pair<int,int>>> pq;
    vector <canh> mst;
    int d = 0;
    pq.push({0,u});
    while (!pq.empty()){
        pair <int,int> top = pq.top(); pq.pop();
        int dinh = top.first, trongso = top.second;
        if (used[dinh]=true) continue;
        d+=trongso;
        used[dinh]=true;
        if (u!=dinh){
            mst.push_back({dinh,parent[dinh],trongso});
        }
        for (auto it:adj[dinh]){
            int y = it.first;
            int w = it.second;
            if (used[y]==false && w<dd[y]){
                dd[y]=w;
                pq.push({w,y});
                parent[y]=dinh;
            }
        }
    } 
}
//đỉnh trụ (khớp): xóa đỉnh tạo nên nhiều tplt 
//cạnh cầu: xóa cạnh
//tazan
int disc[1000];
int low[1000];
bool dinhtru[1000];
int timer = 0;
void dfstazan(int u,int par){
    visited[u]=true;
    low[u]=disc[u]=++timer; //low[u] lưu tg thăm nhỏ nhất của 1 trong các đỉnh ma nó đi tới dc
    int child = 0;
    for (int v:ke[u]){
        if (v==par) continue;
        if (disc[v]==0){
            child++;
            dfstazan(v,u);
            low[u]=min(low[u],low[v]);
            if (par!=-1 && low[v]>= disc[u]){
                dinhtru[u]=true;
                //> là cạnh cầu
            }
        }
        else {
            low[u]=min(low[u],disc[v]);
        }
    }
    if (par ==-1 && child>1) dinhtru[u]=true;
}
bool canhcau[100];
void dfscanhcau(int u,int par){
    low[u]=disc[u]=++timer;
    for (int v:ke[u]){
        if (v==par) continue;
        if (disc[v]==0){
            dfscanhcau(v,u);
            low[u]= min(low[u],low[v]);
            if (low[v]>disc[u]){
                canhcau[u]=true;
            }
        }
        else {
            low[u]=min(low[u],disc[v]);
        }
    }
}
void dinhtru(int u){
    int ans=0;
    int tplt=0;
    for (int i=1;i<=n;i++){
        if (!visited[i]){
            tplt++;
            dfs(i);
        }
    }
    for (int i=1;i<=n;i++){
        memset(visited,false,sizeof(visited));
        visited[i]=true;
        int dem=0;
        for (int j=1;j<=n;j++){
            if (!visited[j]){
                dem++;
                dfs(j);
            }
        }
        if (dem>tplt) ans++;
    }
}

int main(){
    inputunion();
    kruskal();
    
    
    
    // cin>>n>>m;
    // while (m--){
    //     int x,y;
    //     cin>>x>>y;
    //     Union(x,y);
    // }





    // inp();
    // if (dfscheckcay(1,-1)){
    //     cout<<"no";
    //     return 0;
    // }
    // else {
    //     for (int i=1;i<=n;i++){
    //         if (visited[i]==0){
    //             cout<<"no";
    //             return 0;
    //         }
    //     }
    // }






    // bool ok = true;
    // high[1]=0;
    // bfsheight(1);
    // for (int i=1;i<=n;i++){
    //     cout<<high[i]<<" ";
    // }
    // for (int i=1;i<=n;i++){
    //     if (color[i]==0){
    //         if (dfsdtlp(i,0)==false){
    //             ok = false;
    //         }
    //     }
    // }
    // bool ok = false;
    // for (int i=1;i<=n;i++){
    //     if (!visited[i] && dfscycle(i,0)){
    //         // dfstopo(i);
    //         ok = true;
    //         break;
    //     }
    // }
    // cout<<ok;
    // for (int i=topo.size()-1;i>=0;i--){
    //     cout<<topo[i]<<" ";
    // }
    // inputb10();
    // input();
    // dfsway(s);
    // if (!visited[t]){
    //     cout<<"-1";
    //     return 0;
    // }
    // else {
    //     vector <int> path;
    //     while (t!=s){
    //         path.push_back(t);
    //         t = parent[t];
    //     }
    //     path.push_back(s);
    //     reverse(path.begin(),path.end());
    //     for (int x:path){
    //         cout<<x<<" ";
    //     }
    // }




    // for (int i=1;i<=n;i++){
    //     if (visited[i]==false){
    //         dfs(i);
    //         for (int x:tplt){
    //             cout<<x<<" ";
    //         }
    //         cout<<endl;
    //         tplt.clear();
    //     }
        
    // }



    // for (int i=1;i<=n;i++){
    //     // memset(visited,false,sizeof(visited));
    //     dfs(i);
    //     cout<<endl;
    //     for (int j=1;j<=n;j++){
    //         if (visited[j]==false){
    //             cout<<"NO";
    //             return 0;
    //         }
    //     }
    // }
    // cout<<"yes";
    // int count=0;
    // for (int i=1;i<=n;i++){
    //     if (visited[i]==false){
    //         count++;
    //         dfsb13(i);
    //     }
    // }
    // cout<<count;
    // bfsb11(s);
}