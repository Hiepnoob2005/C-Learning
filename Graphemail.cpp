#include <bits/stdc++.h>
using namespace std;
struct Email {
    string date, sender, receiver, subject, body;
    int label;
};
vector <Email> question_0 ( string filename ){
    ifstream fin(filename);
    string token;
    string header;
    getline(fin,token);
    Email tmp;
    vector <Email> res;
    while (getline(fin,token,'\t')){
        tmp.date = token;
        getline(fin,token,'\t');
        tmp.sender = token;
        getline(fin,token,'\t');
        tmp.receiver = token;
        getline(fin,token,'\t');
        tmp.subject = token;
        getline(fin,token,'\t');
        tmp.body = token;
        getline(fin,token,'\n');
        tmp.label = stoi(token);
        res.push_back(tmp);
    }
    fin.close();
    return res;
}
struct Node {
    Email email;
    Node* pLeft;
    Node* pRight;
    int height; // Optional
};
int convert (string s){
    int day = stoi(s.substr(0,2));
    int month = stoi(s.substr(3,2));
    int year = stoi(s.substr(6,4));
    return year*10000 + month*100 + day;
}
Node *createNode (Email k){
    Node *root = new Node();
    root->email = k;
    root->pLeft = NULL;
    root->pRight = NULL;
    return root; 
}
int height (Node *root){
    if (root ==NULL) return -1;
    return 1 + max(height(root->pLeft),height(root->pRight));
}
void rotateleft (Node *&root){
    Node *tmp = root;
    root = root ->pRight;
    tmp ->pRight = root ->pLeft;
    root ->pLeft = tmp;
}
void rotateright (Node *&root){
    Node *tmp = root;
    root = root->pLeft;
    tmp->pLeft = root->pRight;
    root->pRight = tmp;
}

void rebalance(Node *&root){
    if (root==NULL) return;
    int bf = height(root->pRight)-height(root->pLeft);
    if (bf>=-1 && bf <=1) return;
    else {
        if (bf<=-2){
            int bf2 = height(root->pLeft->pRight)-height(root->pLeft->pLeft);
            if (bf2>=1){
                //LR
                rotateleft(root->pLeft);
            }
            rotateright(root);
        }
        else if (bf>=2){
            int bf2 = height(root->pRight->pRight)-height(root->pRight->pLeft);
            if (bf2<=-1){
                //RL
                rotateright(root->pRight);
            }
            rotateleft(root);
        }
    }
}
void insert(Node *&root, Email key){
    if (root==NULL){
        root = createNode(key);
        return;
    }
    if (convert(root->email.date) > convert(key.date)){
        insert(root->pLeft,key);
    }
    else if (convert(root->email.date) < convert(key.date)){
        insert(root->pRight,key);
    }
    else {
        if (root->email.sender > key.sender){
            insert(root->pLeft,key);
        }
        else if (root->email.sender < key.sender){
            insert(root->pRight,key);
        }
        else {
            if (root->email.receiver > key.receiver){
                insert(root->pLeft,key);
            }
            else if (root->email.receiver < key.receiver){
                insert(root->pRight,key);
        }
    }
    rebalance(root);
}
}
Node * question1_1 (vector <Email> emails ){
    Node *root = NULL;
    for (int i=0;i<emails.size();i++){
        insert(root,emails[i]);
    }
    return root;
}
void remove(Node *&root,int label){
    if (root==NULL) return;
    if (root->email.label > label){
        remove(root->pLeft,label);
    }
    else if (root->email.label<label){
        remove(root->pRight,label);
    }
    else {
        if (root->pLeft==NULL && root->pRight==NULL){
            delete root;
            root=NULL;
        }
        else if (root->pLeft==NULL || root->pRight==NULL ){
            if (root->pLeft!=NULL){
                Node *toremove = root;
                root = root->pLeft;
                delete toremove;
                toremove = NULL;
            }
            if (root->pRight!=NULL){
                Node *toremove = root;
                root = root->pRight;
                delete toremove;
                toremove = NULL;
            }
        }
        else {
            Node *minnode = root->pRight;
            while (minnode && minnode->pLeft){
                minnode = minnode -> pLeft;
            }
            root->email = minnode -> email;
            remove (root->pRight, minnode->email.label);
            
        }
    }
    rebalance(root);
}
void question1_2 ( Node *& root , int label ){
    if (root==NULL) return;
    question1_2(root->pLeft,label);
    question1_2(root->pRight,label);
    if (root->email.label == label){
        remove(root,label);
    }
}
void preorder (Node *root){
    if (root==NULL) return;
    cout<<root->email.body<<" "<<root->email.date<<" "<<root->email.sender<<" "<<root->email.receiver<<" "<<root->email.subject<<" "<<root->email.label<<endl;
    preorder(root->pLeft);
    preorder(root->pRight);
}

// Graph
int findindex (vector <string> emailaddresses,string s){
    for (int i=0;i<emailaddresses.size();i++){
        if (s==emailaddresses[i]) return i;
    }
    return -1;
}
// bool find (vector <string> &v,string t){
//     for (int i=0;i<v.size();i++){
//         if (v[i]==t) return false;
//     }
//     return true;
// }
vector < vector <int >> question2_1 ( vector < Email > emails ,vector < string >& email_addresses ){
    vector <string> tmpaddress;
    for (Email e : emails){
        if (find(tmpaddress.begin(),tmpaddress.end(),e.sender)==tmpaddress.end()){
            tmpaddress.push_back(e.sender);
        }
        if (find(tmpaddress.begin(),tmpaddress.end(),e.receiver)==tmpaddress.end()){
            tmpaddress.push_back(e.receiver);
        }
    }
    email_addresses = tmpaddress;
    int n = email_addresses.size();
    // vector<vector<int>> adj(n, vector<int>(n, 0));
    vector <vector<int>> adj(n,vector<int>(n,0));
    vector <vector<int>> ke(1000);
    for (Email e: emails){
        if (e.label == 1){
            int start = findindex(email_addresses,e.sender);
            int end = findindex(email_addresses,e.receiver);
            if (start !=-1 && end != -1){
                adj[start][end] = 1;
            }
        }
    }
    return adj;
}
vector < string > question2_2 ( vector < string > email_addresses ,vector < vector <int >> spam_network_map ){
    int n = spam_network_map.size();
    vector<vector<int>> ke(10000);
    int max = -10000;
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            if (spam_network_map[i][j]==1){
                ke[i].push_back(j);
            }
        }
    }
    for (int i=0;i<n;i++){
        if (ke[i].size()!=0 && ke[i].size()>max){
            max = ke[i].size();
        }
    }
    vector<string> res;
    for (int i=0;i<n;i++){
        if (ke[i].size()==max){
            res.push_back(email_addresses[i]);
        }
    }
    return res;
}
void dfs(int u,bool visited[10000],vector<vector<int>> ke){
    visited[u]=true;
    for (int v:ke[u]){
        if (visited[v]==false){
            dfs(v,visited,ke);
        }
    }
}
bool question2_3 ( vector < string > email_addresses ,vector < vector <int >> spam_network_map ,string client_email ){
    int index;
    for (int i=0;i<email_addresses.size();i++){
        if (email_addresses[i]==client_email) {
            index = i;
            break;
        }
    }
    bool visited[10000];
    vector<vector<int>> ke(10000);
    int n = spam_network_map.size();
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            if (spam_network_map[i][j]==1){
                ke[i].push_back(j);
            }
        }
    }
    for (int i=0;i<10000;i++){
        visited[i]=false;
    }
    for (int i=0;i<n;i++){
        memset(visited,false,sizeof(visited));
        if (visited[i]==false){
            dfs(i,visited,ke);
        }
        if (visited[index]==true) return true;
    }
    return false;
}
int main(){
    vector<Email> bai1;
    bai1 = question_0("emails.tsv");
    // cout<<bai1.size();
    Node *root =NULL;
    root = question1_1(bai1);
    preorder(root);
}

