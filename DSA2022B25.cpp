#include <bits/stdc++.h>
using namespace std;
//dijktra
// Ta sử dụng hàng đợi ưu tiên Q lưu pair với first lưu khoảng cách
// đường đi ngắn nhất từ đỉnh nguồn, và second lưu đỉnh. Q sẽ sắp xếp
// các phần tử theo khoảng cách đường đi tăng dần, nếu 2 đỉnh có cùng
// khoảng cách đường đi thì sắp xếp theo số thứ tự đỉnh tăng dần.

// Ban đầu Q chỉ bao gồm cặp {0, s} với s là đỉnh bắt đầu của thuật
// toán. Thuật toán sẽ được lặp lại khi Q còn chưa rỗng, mỗi lần lặp
// sẽ lấy ra cặp (d, u) ở đỉnh hàng đợi Q tương ứng với đỉnh u là
// đỉnh có đường đi ngắn nhất tính từ đỉnh nguồn s. Nếu d > dist[u]
// với dist[u] là khoảng cách đường đi ngắn nhất ghi nhận được cho
// đỉnh u thì ta sẽ bỏ qua u.

// Khi đỉnh u được xét nó sẽ cố gắng cập nhật khoảng cách ngắn nhất
// cho các đỉnh v kề với u, sau đó tiếp tục đẩy đỉnh v và dist[v] vào hàng
// đợi, điều này có thể dẫn tới nhiều phiên bản khác nhau của cùng 1
// đỉnh với khoảng cách khác nhau trong hàng đợi. Tuy nhiên ta sẽ luôn
// chọn phiên bản có khoảng cách ngắn nhất để xét trước.
int n,m;
vector <pair<int,int>> ke[1000];
int d[10000];
void nhap(){
    cin>>n>>m;
    for (int i=0;i<m;i++){
        int x,y,w;
        cin>>x>>y>>w;
        ke[x].push_back({y,w});
    }
}
void dijktra(int s){
    for (int i=1;i<=10000;i++){
        d[i]=100000; //gán chi phí ddww đi cho mọi điểm trừ s= max
    }
    d[s]=0;
    priority_queue <pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
    q.push({0,s});
    while (!q.empty()){
        pair <int,int> top = q.top();
        q.pop();
        int u = top.second;
        int w = top.first;
        if (w>d[u]) continue;
        for (pair<int,int> it: ke[u]) //relaxation: duyệt mọi đỉnh kề vs đỉnh u
        {
            int v = it.first;
            int trongso = it.second;
            if (d[v]>d[u]+trongso){
                //chi phí từ s->v > chi phí từ s ->u + chi phí u->v
                d[v] = d[u]+trongso;
                q.push({d[v],v});
            }
        }
    }
}
//bellman-fold áp dụng cho trọng số âm.Không áp dụng dc th chu trình âm
// Ban đầu ta sử dụng một mảng d[ ] để lưu khoảng
// cách từ đỉnh nguồn s tới mọi đỉnh còn lại trên đồ thị,
// d[s] = 0 và d[u] = INF (vô cùng lớn) với mọi đỉnh u còn
// lại trên đồ thị
// Thuật toán lặp n - 1 bước, mỗi bước sẽ xét tất cả các
// cặp cạnh (u, v) có trọng số w. Nếu d[v] > d[u] + w thì
// sẽ cập nhật d[v].
struct canh {
    int x,y,w;
};
vector <canh> dscanh;
void nhap(){
    cin>>n>>m;
    for (int i=0;i<m;i++){
        int x,y,z;
        cin>>x>>y>>z;
        dscanh.push_back({x,y,z});
    }
}
void bellmanfold (int s){
    for (int i=1;i<=n;i++){
        d[i]=1000000;
    }
    d[s]=0;
    for (int i=0;i<n-1;i++){
        for (int j =0;j<m;j++){
            canh tmp = dscanh[j];
            int x = tmp.x;
            int y=tmp.y;
            int w = tmp.w;
            if (d[x]<1000000){
                d[y]=min(d[y],d[x]+w);
            }
        }
    }
}
int main(){
    nhap();
    dijktra(1);
}
