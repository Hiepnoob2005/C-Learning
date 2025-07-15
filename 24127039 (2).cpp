#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include <cstring>
#include <queue>
#include <algorithm>
using namespace std;
struct Date {
    int day,month,year;
};
struct Player {
    int year, pick;
    string name;
    string team;
    unsigned int earn;
    string pos;
    int height;
    int weight;
    Date born;
    Date debut;

};
int conver(char x[])
{
    string s = "";
    for (int i = 0; i < strlen(x); i++)
    {
        s += x[i];
    }
    if (s == "January")
        return 1;
    if (s == "February")
        return 2;
    if (s == "March")
        return 3;
    if (s == "April")
        return 4;
    if (s == "May")
        return 5;
    if (s == "June")
        return 6;
    if (s == "July")
        return 7;
    if (s == "August")
        return 8;
    if (s == "September")
        return 9;
    if (s == "November")
        return 11;
    if (s == "December")
        return 12;
    return 10;
}
vector<Player> c05TaskA(string filename)
{
    vector<Player> res;
    fstream fin(filename);
    string token;
    string header;
    getline(fin, header);
    Player tmp;
    while (getline(fin, token, ';'))
    {
        if (token == "")
        {
            tmp.year = 0;
        }
        else
            tmp.year = stoi(token);
        getline(fin, token, ';');
        if (token == "")
        {
            tmp.pick = 1;
        }
        else
            tmp.pick = stoi(token);
        getline(fin, token, ';');
        if (token == "")
        {
            tmp.name = "0";
        }
        else
            tmp.name = token;
        getline(fin, token, ';');
        if (token == "")
        {
            tmp.team = "0";
        }
        else
            tmp.team = token;
        getline(fin, token, ';');
        if (token == "")
        {
            tmp.earn = 1;
        }
        else
            tmp.earn = stoi(token);
        getline(fin, token, ';');
        if (token == "")
        {
            tmp.pos = "0";
        }
        else
            tmp.pos = token;
        getline(fin, token, ';');
        if (token == "")
        {
            tmp.height = 0;
        }
        else
            tmp.height = stoi(token);
        getline(fin, token, ';');
        if (token == "")
        {
            tmp.weight = 0;
        }
        else
            tmp.weight = stoi(token);
        getline(fin, token, ';');
        if (token == "")
        {
            tmp.born.day = 0;
            tmp.born.year = 0;
            tmp.born.month = 0;
        }
        else
        {
            char x[100];
            strcpy(x,token.c_str());
            char *t = strtok(x,"-");
            tmp.born.year = stoi(t);
            t = strtok(NULL,"-");
            tmp.born.month = stoi(t);
            t = strtok(NULL,";");
            tmp.born.day = stoi(t);
        } 
        getline(fin,token,'\n');
        if (token==""){
            tmp.debut.year = 0;
            tmp.debut.day = 0;
            tmp.debut.month = 0;
        }
        else {
            char x[100];
            strcpy(x,token.c_str());
            char *t = strtok(x," ");
            tmp.debut.month = conver(t);
            t = strtok(NULL,",");
            tmp.debut.day = stoi(t);
            t = strtok(NULL,"\n");
            tmp.debut.year = stoi(t);
        }
        res.push_back(tmp);
    }
    return res;
}
struct Node {
    int height;
    Node *left;
    Node *right;
    Player p;
};
Node *create(Player k){
    Node *moi = new Node();
    moi->left= NULL;
    moi->right=NULL;
    moi ->p = k;
    return moi;
}
int height(Node *root){
    if (root==NULL) return -1;
    return 1 + max(height(root->right),height(root->left));
}
void rotateleft(Node *root){
    Node *tmp = root;
    root= root->right;
    tmp ->right = root->left;
    root->left = tmp;
}
void rotateright (Node *root){
    Node *tmp = root;
    root = root->left;
    tmp ->left = root->right;
    root->right = tmp;
}
void rebalance(Node *&root){
    if (root==NULL) return;
    int bf = height(root->right)-height(root->left);
    if (bf>=-1 && bf<=1) return;
    if (bf>=2){
        int bf2 = height(root->right->right)-height(root->right->left);
        if (bf2<=-1){
            rotateright(root->right);
        }
        rotateleft(root);
    }
    else if (bf<=-2){
        int bf2 = height(root->left->right)-height(root->left->left);
        //LR
        if (bf2>=1){
            rotateleft(root->left);
        }
        rotateright(root);
    }
}
int countday (Player a){
    int year = a.debut.year;
    int month = a.debut.month;
    int day = a.debut.day;
    return year *10000 + month*100 +day;
}
void insert (Node *&root,Player x){
    if (root==NULL){
        Node *moi = create(x);
        root = moi;
        return;
    }
    if (root->p.earn > x.earn) {
        insert(root->left,x);
    }
    else if (root->p.earn < x.earn){
        insert(root->right,x);
    }
    else {
        if (countday(root->p)>countday(x)){
            insert(root->left,x);
        }
        else if (countday(root->p)<countday(x)){
            insert(root->right,x);
        }
        else return;
    }
    rebalance(root);
}
Node *c05TaskB (vector<Player> p){
    Node *root = NULL;
    for (int i =0;i<p.size();i++){
        insert(root,p[i]);
    }
    return root;
}
void printAVL (Node *root){
    if (root!=NULL){
        queue <Node*>q;
        q.push(root);
        while (!q.empty()){
            Node *v = q.front();
            q.pop();
            cout<<v->p.name<<" "<<v->p.team<<" "<<v->p.earn<<" "<<v->p.pos<<" "<<v->p.height<<" "<<v->p.born.day<<" "<<v->p.born.month<<" "<<v->p.born.year<<" "<<v->p.debut.day<<" "<<v->p.debut.month<<" "<<v->p.debut.year<<endl;
            if (v->left!=NULL) q.push(v->left);
            if (v->right!=NULL) q.push(v->right);
        }
    }
}
void remove (Node *&root,Player k){
    if (root==NULL) return;
    if (root->p.earn <k.earn){
        remove(root->right,k);
    }
    else if (root->p.earn > k.earn){
        remove(root->left,k);
    }
    else {
        if (root->left==NULL && root->right ==NULL){
            delete root;
            root = NULL;
        }
        else if (root->left==NULL || root->right==NULL){
            if (root->left!=NULL){
                Node *toremove = root;
                root = root->left;
                delete root;
                toremove = NULL;
            }
            if (root->right!=NULL){
                Node *toremove = root;
                root = root->right;
                delete root;
                toremove = NULL;
            }
        }
        else {
            Node *tmp = root->right;
            while (tmp && tmp->left){
                tmp = tmp->left;
            }
            root->p = tmp->p;
            remove(root->right,tmp->p);
        }
    }
    rebalance(root);
}
void c05TaskC (Node *&root){
    if (root==NULL) return;
    c05TaskC(root->left);
    c05TaskC(root->right);
    if (root->p.earn < 12345678){
       remove(root,root->p);
    }
}
struct Edge {
    int u;
    int v;
};
struct Graph {
    vector <vector<int>> matrix;
    Edge e;
    vector<Player> P;
};
// Graph c05TaskE(vector<Player> p){
//     Graph res;
//     res.P = p;
//     for (int i=0;i<p.size();i++){
//         for (int j=0;j<p.size();j++){
//             res.matrix[i][j]=0;
//         }
//     }
//     for (int i=0;i<p.size();i++){
//         for (int j = i+1;j<p.size();j++){
//             if (p[i].year == 2009 && p[j].year==2009 && i!=j){
//                 // res.e.u = i;
//                 // res.e.v = j;
//                 res.matrix[i][j] =1;
//                 res.matrix[j][i]=1;
//             }
//         }
//     }
//     return res;
// }
void dfs (int u,vector<int> ke[3000],vector<bool> visited){
    visited[u]=true;
    for (int v: ke[u]){
        if (visited[v]==false){
            dfs(v,ke,visited);
        }
    }
}
// void printConnectedPlayers(Graph G,string player_name){
//     int index = -1;
//     for (int i=0;i<G.P.size();i++){
//         if (G.P[i].name==player_name){
//             index = i;
//             break;
//         }
//     }
//     int n = G.matrix.size();
//     vector<int> ke[3000];
//     for (int i=0;i<n;i++){
//         for (int j=0;j<n;j++){
//             if (G.matrix[i][j]==1){
//                 ke[i].push_back(j);
//                 ke[j].push_back(i);
//             }
//         }
//     }
//     vector<bool> visited(n,false);
//     dfs(index,ke,visited);
//     for (int i=0;i<n;i++){
//         if (i!=index && visited[i]==true){
//             cout<<G.P[i].name<<" "<<G.P[i].team<<" "<<G.P[i].earn<<" "<<G.P[i].pos<<" "<<G.P[i].height<<" "<<G.P[i].born.day<<" "<<G.P[i].born.month<<" "<<G.P[i].born.year<<" "<<G.P[i].debut.day<<" "<<G.P[i].debut.month<<" "<<G.P[i].debut.year<<endl;
//         }
//     }
// }
void bfs (vector<vector<int>> matrix){

}
// vector<Player> c05TaskF(Graph G,string player_name){

// }
int main(){
    vector<Player> play = c05TaskA("NBA.csv");
    Node *root= NULL;
    root = c05TaskB(play);
    c05TaskC(root);
    Graph x;
    printAVL(root);
    // x = c05TaskE(play);
    // printConnectedPlayers(x,"Glen Rice");
}