#include <bits/stdc++.h>
using namespace std;
struct Date
{
    int day, month, year;
};
struct NBA
{
    int year;
    int pick;
    string name;
    string team;
    unsigned int earn; // earnings
    string pos;        // position
    int height;        // cm
    int weight;        // kg
    Date born;
    Date debut; // NBA debut, default (if NULL) = January 1, 2021
};
struct Node
{
    NBA p;
    Node *left;
    Node *right;
};
Node *createNode(NBA data)
{
    Node *moi = new Node();
    moi->p = data;
    moi->left = NULL;
    moi->right = NULL;
    return moi;
}
vector<NBA> v;
int convert(char s[])
{
    string t = "";
    for (int i = 0; i < strlen(s); i++)
    {
        t += s[i];
    }
    if (t == "February")
    {
        return 2;
    }
    else if (t == "October")
    {
        return 10;
    }
    else
        return 11;
}
void insert(Node *&root, NBA x)
{
    if (root == NULL)
    {
        root = createNode(x);
        return;
    }
    if (root->p.name > x.name)
    {
        insert(root->left, x);
    }
    else if (root->p.name < x.name)
    {
        insert(root->right, x);
    }
}
Node *createplayer(string filename)
{
    ifstream fin(filename);
    string header;
    Node *root = NULL;
    getline(fin, header);
    string token;
    Node *tmp = new Node();
    while (getline(fin, token, ';'))
    {
        if (token == "")
        {
            tmp->p.year = 0;
        }
        else
            tmp->p.year = stoi(token);
        getline(fin, token, ';');
        if (token == "")
        {
            tmp->p.pick = 0;
        }
        else
            tmp->p.pick = stoi(token);
        getline(fin, token, ';');
        if (token == "")
        {
            tmp->p.name = "0";
        }
        else
            tmp->p.name = token;
        getline(fin, token, ';');
        if (token == "")
        {
            tmp->p.team = "0";
        }
        else
            tmp->p.team = token;
        getline(fin, token, ';');
        if (token == "")
        {
            tmp->p.earn = 0;
        }
        else
            tmp->p.earn = stoi(token);
        getline(fin, token, ';');
        if (token == "")
        {
            tmp->p.pos = "";
        }
        else
            tmp->p.pos = token;
        getline(fin, token, ';');
        if (token == "")
        {
            tmp->p.height = 0;
        }
        else
            tmp->p.height = stoi(token);
        getline(fin, token, ';');
        if (token == "")
        {
            tmp->p.weight = 0;
        }
        else
            tmp->p.weight = stoi(token);
        getline(fin, token, ';');
        if (token == "")
        {
            tmp->p.born.year = 0;
            tmp->p.born.day = 0;
            tmp->p.born.month = 0;
        }
        else
        {
            char x[100];
            strcpy(x, token.c_str());
            char *t = strtok(x, "-");
            tmp->p.born.year = atoi(t);
            t = strtok(NULL, "-");
            tmp->p.born.month = atoi(t);
            t = strtok(NULL, ";");
            tmp->p.born.day = atoi(t);
        }
        getline(fin, token, '\n');
        if (token == "")
        {
            tmp->p.debut.year = 0;
            tmp->p.debut.day = 0;
            tmp->p.debut.month = 0;
        }
        else
        {
            char x[100];
            strcpy(x, token.c_str());
            char *t = strtok(x, " ");
            tmp->p.debut.month = convert(t);
            t = strtok(NULL, ",");
            tmp->p.debut.day = atoi(t);
            t = strtok(NULL, "\n");
            tmp->p.debut.year = atoi(t);
        }
        if (tmp->p.born.day >=1 && tmp->p.born.day <=15){
            insert(root,tmp->p);
        }
    }
    fin.close();
    return root;
}
void PlayerTreeTraversal(Node* root){
    //Ca 1
    if (root==NULL) return;
    if (root!=NULL){
        queue<Node*> q;
        q.push(root);
        int level = 0;
        while(!q.empty()){
            int n = q.size();
            for (int i=0;i<n;i++){
                Node *v = q.front();
                q.pop();
                cout<<level<<" "<<v->p.name<<" "<<v->p.pos<<" "<<v->p.born.year<<endl;
                if (v->left) q.push(v->left);
                if (v->right) q.push(v->right);
            }
            level++;
        }
    }
}

void removePlayers(Node *&root, char c){
    if (root == NULL){
        return;
    }
    if (root->p.name[0] > c){
        removePlayers(root->left,c);
    }
    else if (root->p.name[0]< c){
        removePlayers(root->right,c);
    }
    else {
        if (root->left==NULL && root->right ==NULL){
            delete root;
            root = NULL;
        }
        else if (root ->right ==NULL || root ->left ==NULL){
            if (root->left!= NULL){
                Node *toremove = root;
                root = root->left;
                delete toremove;
                toremove = NULL;
            }
            else if (root->right != NULL){
                Node* toremove = root;
                root = root->right;
                delete toremove;
                toremove =NULL;
            }
        }
        else {
            Node *tmp = root->right;
            while (tmp && tmp->left){
                tmp = tmp->left;
            }
            root->p = tmp->p;
            removePlayers(root->right,tmp->p.name[0]);
    
        }
    }
    
}
vector <Node*> res;
void findPlayers(Node* root){
    if (root==NULL) return;
    //Ca 1
    if (root!=NULL){
        queue <Node*> q;
        q.push(root);
        int level = 0;
        while (!q.empty()){
            int n = q.size();
            for (int i=0;i<n;i++){
                Node *v = q.front();
                q.pop();
                if (v->left && v->right){
                    if (v->left->p.height + v->right->p.height + v->p.height >550){
                       cout<<level<<" "<<v->p.name<<endl;
                    }
                }
                if (v->left) q.push(v->left);
                if (v->right) q.push(v->right);
            }
            level++;
        }
    }
}
bool check(vector<char> c,char x){
    for (int i=0;i<c.size();i++){
        if (x == c[i]){
            return true;
        }
    }
    return false;
}
void removePlayers2(Node* &root, vector <char> c){
    if (root==NULL) return;
    removePlayers2(root->left,c);
    removePlayers2(root->right,c);
    if (root!=NULL)
    if (check(c,root->p.name[0])){
        removePlayers(root,root->p.name[0]);
    }
    
}

// vector<NBA> res;
// vector <NBA> readfile(string filename){
//     ifstream fin(filename);
//     string header;
//     string token;
//     NBA tmp;
//     getline(fin,header);
//     while (fin,header,';'){
//         if (token==""){
//             tmp.year = 0;
//         }
//         else tmp.year = stoi(token);
//         getline(fin,token,';');
//         if (token==""){
//             tmp.pick = 0;
//         }
//         else tmp.pick = stoi(token);
//         getline(fin,token,';');
//         if (token==""){
//             tmp.name = "0";
//         }
//         else tmp.name = token;
//         getline(fin,token,';');
//         if (token==""){
//             tmp.team = "0";
//         }
//         else tmp.team = token;
//         getline(fin,token,';');
//         if (token==""){
//             tmp.earn = 0;
//         }
//         else tmp.earn = stoi(token);
//         getline(fin,token,';');
//         if (token==""){
//             tmp.pos = "";
//         }
//         else tmp.pos = token;
//         getline(fin,token,';');
//         if (token==""){
//             tmp.height = 0;
//         }
//         else tmp.height = stoi(token);
//         getline(fin,token,';');
//         if (token==""){
//             tmp.weight=0;
//         }
//         else tmp.weight = stoi(token);
//         getline(fin,token,';');
//         if (token==""){
//             tmp.born.day = 0;
//             tmp.born.month = 0;
//             tmp.born.year = 0;
//         }
//         else {
//             char x[100];
//             strcpy(x,token.c_str());
//             char *t = strtok(x,"-");
//             tmp.born.year = stoi(t);
//             t = strtok(NULL,"-");
//             tmp.born.month = stoi(t);
//             t = strtok(NULL,";");
//             tmp.born.day = stoi(t);
//         }
//         getline(fin,token,'\n');
//         if (token==""){
//             tmp.debut.day =0;
//             tmp.debut.month = 0;
//             tmp.debut.year = 0;
//         }
//         else {
//             char x[100];
//             strcpy(x,token.c_str());
//             char *tk = strtok(x," ");
//             tmp.debut.month = convert(tk);
//             tk = strtok(NULL,",");
//             tmp.debut.day = atoi(tk);
//             tk = strtok(NULL,"\n");
//             tmp.debut.year = atoi(tk);
//         }
//         res.push_back(tmp);
//     }
//     fin.close();
// }
int main()
{
    createplayer("NBA.csv");
}