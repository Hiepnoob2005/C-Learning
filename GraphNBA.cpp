#include <bits/stdc++.h>
using namespace std;
struct Date {
    int day,month,year;
};
struct Player {
    int year;
    int pick;
    string name;
    string team;
    unsigned int earn;
    string pos;
    int height;
    int weight;
    Date born;
    Date debut;
};
int convert (char t[]){
    string s = "";
    for (int i=0;i<strlen(t);i++){
        s+=t[i];
    }
    if (s=="January") return 1;
    if (s=="February") return 2;
    if (s=="March") return 3;
    if (s=="April") return 4;
    if (s=="May") return 5;
    if (s=="June") return 6;
    if (s=="July") return 7;
    if (s=="August") return 8;
    if (s=="September") return 9;
    if (s=="November") return 11;
    if (s=="December") return 12;
    return 10;
}
vector <Player> readfile (string filename){
    ifstream fin(filename);
    string token;
    string header;
    getline(fin,header);
    vector<Player> res;
    Player p;
    while (getline(fin,token,';')){
        if (token==""){
            p.year = 0;
        }
        else p.year = stoi(token);
        getline(fin,token,';');
        if (token == ""){
            p.pick = 0;
        }
        else p.pick = stoi(token);
        getline(fin,token,';');
        if (token == ""){
            p.name = "0";
        }
        else p.name = token;
        getline(fin,token,';');
        if (token== ""){
            p.team = "0";
        }
        else p.team = token;
        getline(fin,token,';');
        if (token == ""){
            p.earn = 0;
        }
        else p.earn = stoi(token);
        getline(fin,token,';');
        if (token ==""){
            p.pos = "0";
        }
        else p.pos = token;
        getline(fin,token,';');
        if (token == ""){
            p.height = 0;
        }
        else p.height = stoi(token);
        getline(fin,token,';');
        if (token==""){
            p.weight = 0;
        }
        else p.weight = stoi(token);
        getline(fin,token,';');
        if (token == ""){
            p.born.day =0;
            p.born.month =0;
            p.born.year=0;
        }
        else {
            char x[100];
            strcpy(x,token.c_str());
            char *t = strtok(x,"-");
            p.born.year = stoi(t);
            t = strtok(NULL,"-");
            p.born.month = stoi(t);
            t = strtok(NULL,";");
            p.born.day = stoi(t);
        }
        getline(fin,token,'\n');
        if (token == ""){
            p.debut.day = 0;
            p.debut.month =0;
            p.debut.year =0;
        }
        else {
            char x[100];
            strcpy(x,token.c_str());
            char *t = strtok(x," ");
            p.debut.month = convert(t);
            t = strtok(NULL,",");
            p.debut.day = stoi(t);
            t = strtok(NULL,"\n");
            p.debut.year = stoi(t);
        }
        res.push_back(p);
    }
    fin.close();
    return res;
}
struct Node {
    Player p;
    Node *right;
    Node *left;
    int height;
};
Node *createnode (Player k){
    Node *createnode = new Node();
    createnode ->p = k;
    createnode ->left = NULL;
    createnode ->right = NULL;
    return createnode;
}
int height (Node *root){
    if (root==NULL) return -1;
    return 1 + max(height(root->left),height(root->right));
}
void rotateleft (Node *&root){
    Node *tmp = root;
    root = root->right;
    tmp ->right = root->left;
    root->left = tmp;
}
void rotateright (Node *&root){
    Node *tmp = root;
    root = root->left;
    tmp->left = root->right;
    root->right = tmp;
}
void rebalance (Node *&root){
    if (root==NULL) return;
    int bf = height(root->right)-height(root->left);
    if (bf>=-1 && bf<=1) return;
    if (bf<=-2){
        int bf2 = height(root->left->right)- height(root->left->left);
        if (bf2>=1){
            rotateleft(root->left);
        }
        rotateright(root);
    }
    else if (bf>=2){
        int bf2 = height(root->right->right) - height(root->right->left);
        if (bf2<=-1){
            rotateright(root->right);
        }
        rotateleft(root);
    }
}
bool cmp (Player a,Player b){
    if (a.debut.year != b.debut.year) return a.debut.year < b.debut.year;
    else if (a.debut.month != b.debut.month) return a.debut.month < b.debut.month;
    return a.debut.day < b.debut.day;

}
void insert(Node *&root,Player pl){
    if (root==NULL){
        Node *moi = createnode(pl);
        root = moi;
        return;
    }
    if (cmp(root->p,pl)){
        insert(root->right,pl);
    }
    else {
        if (cmp(root->p,pl)==false){
            if (root->p.debut.day == pl.debut.day && root->p.debut.month == pl.debut.month && root->p.debut.year == pl.debut.year){
                if (root->p.name > pl.name){
                    insert(root->left,pl);
                }
                else if (root->p.name < pl.name){
                    insert(root->right,pl);
                }
            }
            else {
                insert(root->left,pl);
            }
        }
    }
    rebalance(root);
}
Node* buildAVLTree(vector<Player> players){
    Node *avl = NULL;
    for (int i=0;i<players.size();i++){
        insert(avl,players[i]);
    }
    return avl;
}
// void remove (Node *&root,Player k){
//     if (root==NULL){
//         return;
//     }
//     if (root->p.name > k.name){
//         remove(root->left,k);
//     }
//     else if (root->p.name < k.name){
//         remove(root->right);
//     }
// }
void remove (Node *&root, string pos){
    if (root==NULL) return;
    remove(root->left,pos);
    remove(root->right,pos);
    if (root->p.pos.find(pos)!= string::npos){
        if (root->left == NULL && root->right==NULL){
            delete root;
            root= NULL;
            return;
        }
        else if (root->left ==NULL || root->right==NULL){
            if (root->left!=NULL){
                Node *toremove = root;
                root = root->left;
                delete toremove;
                toremove = NULL;
            }
            if (root->right !=NULL){
                Node *toremove = root;
                root = root->right;
                delete toremove;
                toremove = NULL;
            }
        }
        else {
            Node *tmp = root->right;
            while (tmp && tmp->left){
                tmp = tmp->left;
            }
            root->p = tmp->p;
            remove(root,tmp->p.pos);
        }
    }
    rebalance(root);
}
vector<string> tmp (vector<Player> player){
    vector<string> vs;
    for (Player p : player){
        if (p.name!="0" && find(vs.begin(),vs.end(),p.name)==vs.end()){
            vs.push_back(p.name);
        }
    }
    return vs;
}

vector<vector<int>> createGraph(vector<Player> players, vector<string>& player_names){
    player_names = tmp(players);
    int n = player_names.size();
    vector<vector<int>> matrix(n, vector<int>(n, 0));
    
    for (int i = 0; i < n; i++){
        for (int j = i + 1; j < n; j++){
            int year_i = -1, year_j = -1;

            for (Player p: players){
                if (player_names[i] == p.name){
                    year_i = p.debut.year;
                    break;
                }
            }
            for (Player p: players){
                if (player_names[j] == p.name){
                    year_j = p.debut.year;
                    break;
                }
            }

            if (year_i != -1 && year_j != -1 && year_i == year_j){
                matrix[i][j] = 1;
                matrix[j][i] = 1;
            }
        }
    }
    return matrix;
}

// void dfs(const vector<vector<int>>& ke, vector<bool>& visited, int u){
//     visited[u] = true;
//     for (int v: ke[u]){
//         if (!visited[v]){
//             dfs(ke, visited, v);
//         }
//     }
// }
void bfs (vector<vector<int>> ke,vector<bool> &visited,int u){
    queue<int> q;
    q.push(u);
    visited[u]=true;
    while (!q.empty()){
        int x = q.front();
        q.pop();
        // visited[x]=true;
        for (int v: ke[x]){
            if (visited[v]==false){
                q.push(v);
                visited[v]=true;
            }
        }
    }
}
bool isInGroup(const vector<string>& player_names, const vector<vector<int>>& adj_matrix, const string& player_name){
    int index = -1;
    int n = player_names.size();

    for (int i = 0; i < n; i++){
        if (player_names[i] == player_name){
            index = i;
            break;
        }
    }
    if (index == -1) return false;

    // Convert adjacency matrix to adjacency list
    vector<vector<int>> ke(n);
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (adj_matrix[i][j] == 1){
                ke[i].push_back(j);
            }
        }
    }

    // DFS from the player index
    vector<bool> visited(n, false);
    bfs(ke, visited, index);

    // Check if player connects to anyone else
    for (int i = 0; i < n; i++){
        if (i != index && visited[i]) return true;
    }

    return false;
}
void analyzeVertices(const vector<vector<int>>& graph, const vector<string>& player_names,vector<string>& isolated, vector<string>& leaf){
    int n = graph.size();
    for (int i=0;i<n;i++){
        int degree = 0;
        for (int j =0;j<n;j++){
            degree += graph[i][j] + graph[j][i];
        }
        if (degree == 0) isolated.push_back(player_names[i]);
        if (degree ==1) leaf.push_back(player_names[i]);
    }
}
string identifyGraphType(const vector<vector<int>>& graph){
    bool iscomplete = true;
    int n = graph.size();
    int edges = 0;
    vector <int> degree (n,0);
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            if (graph[i][j]){
                degree[i]++;
                // if (i<j) edges+=graph[i][j];
                edges += graph[i][j];
            }
        }
    }
    edges/=2;
    for (int x : degree){
        if (x!= n-1){
            iscomplete = false;
            break;
        }
    }
    bool iscircular = true;
    for (int x: degree){
        if (x!= 2 ){
            iscircular = false;
            break;
        }
    }
    if (iscomplete) return "Completegraph";
    if (iscircular && edges ==n) return "circular";
    // if (ok) return "Completegraph";
    return "Neither";

}
bool isBipartiteGraph(const vector<vector<int>>& graph) {
    int n = graph.size();
    vector <int> color (n,0);
    for (int u = 0; u<n;u++){
        if (color[u]!=0) continue;
        queue <int> q;
        q.push(u);
        color[u]=1;
        while (!q.empty()){
            int v = q.front();
            q.pop();
            for (int x =0;x<n;x++){
                if (graph[v][x]){
                    if (color[x]==0){
                        color[x]= 3- color[v];
                        q.push(x);
                    }
                    else if (color[x]==color[v]) return false;
                }
            }
        }
    }
    return true;
}
int main(){
    vector<Player> tmp = readfile("NBAA.csv");
    vector <string> name;
    vector<vector<int>> mat = createGraph(tmp,name);
    cout<<mat.size();
    if (isInGroup(name,mat,"Fred Hoiberg")) cout<<"yes";
    else cout<<"NO";
}