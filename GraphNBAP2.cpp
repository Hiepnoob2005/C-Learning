#include <bits/stdc++.h>
using namespace std;
// void convert (int arr[][100],int n,int m){
//     for (int i=0;i<n;i++){
//         for (int j=0;j<n;j++){
//             if (arr[i][j]!=0){
//                 arr[j][i]=1;
//             }
//         }
//     }
// }
// void convert2 (int arr[][100],int n,int m){
//     int mark[100][100];
//     for (int i=0;i<n;i++){
//         for (int j=0;j<n;j++){
//             if (arr[i][j]!=0){
//                 arr[j][i]=0;
//                 arr[i][j]=0;
//                 mark[i][j]=mark[j][i]=1;
                
//             }
            
//         }
//     }
//     for (int i=0;i<n;i++){
//         for (int j=0;j<n;j++){
//             if (arr[i][j]==0 && i!=j && mark[i][j]==0 && mark[j][i]==0){
//                 arr[i][j]=arr[j][i]=1;
//             }
//         }
//     }
// }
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
    int height;
    Player p;
    Node *right;
    Node *left;
};
int height (Node *root){
    if (root==NULL) return -1;
    return 1 + max(height(root->right),height(root->left));
}
Node *createnode (Player k){
    Node *moi = new Node();
    moi -> p =k;
    moi ->left = NULL;
    moi ->right = NULL;
    return moi;
}
void rotateright(Node *&root){
    Node *tmp = root;
    root = root->left;
    tmp->left = root->right;
    root->right = tmp;
}
void rotateleft (Node *&root){
    Node *tmp = root;
    root = root->right;
    tmp -> right = root ->left;
    root->left = tmp;
}
void rebalance(Node *&root){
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
        rotateleft (root);
    }
}
void insert(Node *&root, Player x){
    if (root==NULL){
        Node *moi = createnode(x);
        root= moi;
        return;
    }
    if (root->p.year > x.year){
        insert(root->left,x);
    }
    else if (root->p.year < x.year){
        insert(root->right,y);
    }
    else {
        if (root->p.pick > x.pick){
            insert(root->left,x);
        }
        else if (root->p.pick < x.pick){
            insert(root->right,x);
        }
    }
    rebalance(root);
}
void remove (Node *&root){
    if (root==NULL) return;
    remove(root->left);
    remove(root->right);
    if (root->p.debut.year == 0){
        if (root->left ==NULL && root->right==NULL){
            delete root;
            root = NULL;
        }
        else if (root->left == NULL || root->right==NULL){
            if (root->left !=NULL){
                Node *toremove = root;
                root = root->left;
                delete toremove;
                toremove = NULL;
            }
            if (root->right!=NULL){
                Node *toremove = root;
                root = root->right;
                delete toremove;
                toremove = NULL;
            }
        }
        else {
            Node* parent = root;
        Node* minNode = root->right;
        while (minNode->left) {
            parent = minNode;
            minNode = minNode->left;
        }

        // Gán dữ liệu nhỏ nhất vào root hiện tại
        root->data = minNode->data;

        // Xoá minNode khỏi cây con phải
        if (parent == root) {
            root->right = minNode->right;
        } else {
            parent->left = minNode->right;
        }
        delete minNode;
        }
    }
}
vector <string> name (vector<Player> p){
    vector <string> res;
    for (Player x : p){
        if (find(res.begin(),res.end(),x.name)== res.end()){
            res.push_back(x.name);
        }
    }
    return res;
}
vector<vector<int>> question4_1(vector<Player> players, vector<string>& unique_names){
    unique_names = name(players);
    int n = unique_names.size();
    vector<vector<int>> adj(n,vector<int>(n,0));
    for (int i=0;i<n;i++){
        for (int j = i+1;j<n;j++){
            string team_i = "-1";
            string team_j ="-1";
            for (Player x : players){
                if (x.name == unique_names[i]){
                    team_i = x.team;
                    break;
                }
            }
            for (Player y : players){
                if (y.name == unique_names[j]){
                    team_j = y.team;
                    break;
                }
            }
            if (team_i!="-1" && team_j!="-1" && team_i == team_j ){
                adj[i][j]= 1;
                adj[j][i] = 1;
            }
        }
    }
    return adj;
}
void bfs (vector<vector<int>> ke, vector<bool> visited,int u){
    queue <int> q;
    q.push(u);
    visited[u]=true;
    while (!q.empty()){
        int x = q.front();
        q.pop();
        for (int v: ke[x]){
            if (visited[v]==false){
                visited[v]=true;
                q.push(v);
            }
        }
    }
}
bool question4_3(vector<string> unique_names,vector<vector<int>> team_graph,string player_name);

int main(){
    
}