#include <bits/stdc++.h>
using namespace std;
//cây np
struct Node {
    int data;
    Node *left;
    Node *right;
    //constructor
    Node (int x){
        data = x;
        left = right = NULL;
    }
};
struct BST {
    Node *prooot;
};
int level (BST &tree, int x)
1 2 3

// Node *taoNode (int x){
//     Node *nodemoi = new Node;
//     nodemoi->data = x;
//     nodemoi->left = nodemoi->right =NULL;
//     return nodemoi;
// }
void makeroot (Node *root,int u,int v,char c){
    if (c=='L') root ->left = new Node(v);
    else root->right = new Node(v);
}
void insertnode (Node *root,int u,int v,int c){
    if (root == NULL) return;
    if (root ->data == u) {
        makeroot(root,u,v,c);
    }
    else {
        insertnode(root->left,u,v,c);
        insertnode(root->right,u,v,c);
    }
}
void inorder(Node *root){
    if (root!=NULL){
        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
    }
    //left -root-right
}
void preorder (Node *root) //root-left-right 
{
    if (root!=NULL){
        cout<<root->data<<" ";
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(Node *root){
    if (root!=NULL){
        postorder(root->left);
        postorder(root->right);
        cout<<root->data<<' ';
    }
    //left-right-root
}
void makerootb8(Node *root,int u,int v,char c){
    if (c=='L') root->left = new Node(v);
    else root->right = new Node(v);
}
void insertnodeb8(Node *root,int u,int v,char c){
    if (root ==NULL) return;
    if (root->data == u) makeroot(root,u,v,c);
    else {
        insertnodeb8(root->left,u,v,c);
        insertnodeb8(root->right,u,v,c);
    }
}
void bfsb8 (Node *root){
    if (root!=NULL){
        queue <Node*> q;
        q.push(root);
        while (!q.empty()){
            Node *v = q.front();
            q.pop();
            cout<<v->data<<" ";
            if (v->left !=NULL) q.push(v->left);
            if (v->right!=NULL) q.push(v->right);

        }
    }
}
//spiral order: xoắn ốc
//stack 1: in từ phải qua trái (push node con trái qua trước)
//stack2: in trái qua phải (pust node con phải qua)
void spiralorder(Node *root){
    stack <Node*> st1,st2;
    st1.push(root);
    while (!st1.empty()||!st2.empty()){
        while (!st1.empty()){
            Node *top = st1.top();
            st1.pop();
            cout<<top->data<<" ";
            if (top->right){
                st2.push(top->right);
            }
            if (top->left){
                st2.push(top->left);
            }
        }
        while (!st2.empty()){
            Node *bot = st2.top();
            st2.pop();
            cout<<bot->data<<" ";
            if (bot->left!=NULL){
                st1.push(bot->left);
            }
            if (bot->right){
                st1.push(bot->right);
            }
        }
    }
}
//Binary search tree
bool search (Node*root,int key){
    if (root==NULL) return false;
    if (root->data==key) return true;
    else if (root->data<key) return search(root->right,key);
    else return search(root->left,key);
}
Node *insert(Node *root,int key){
    if (root ==NULL) return new Node(key);
    if (root->data > key ) {
        root->left =insert(root->left,key);
    }
    else if (root->data<key) {
        root ->right = insert(root->right,key);
    }
    return root;
}
Node *minnode (Node *root){
    Node *tmp = root;
    while (tmp && tmp->left){
        tmp = tmp->left;
    }
    return tmp;
}
Node* deletenode(Node *root,int key){
    if (root == NULL ) return root;
    if (key<root->data) root->left = deletenode(root->left,key);
    else if (key>root->data) root ->right = deletenode(root->right,key);
    else {
        if (root->left==NULL){
            Node *tmp = root->right;
            delete root;
            return tmp;
        }
        else if (root->right==NULL){
            Node *tmp = root->left;
            delete root;
            return tmp;
        }
        else {
            Node *tmp = minnode(root->right);
            root ->data = tmp->data;
            root ->right = deletenode(root->right,tmp->data);
        }
    }
    return root;
}
Node *searchbst(Node*root,int x){
    if (root ==NULL) return NULL;
    if (root->data ==x) return root;
    else if (root->data <x) return searchbst(root->right,x);
    return searchbst(root->left,x);
}
void deletetree (Node *root){
    if (root==NULL) return;
    deletetree(root->left);
    deletetree(root->right);
    delete root; 
    root = NULL; 
} 
void printLNR (Node *root){
    if (root==NULL) return;
    printLNR(root->left);
    cout<<root->data<<" ";
    printLNR(root->right);
}
void printlevel(Node *root,int k){
    if (root!=NULL){
        queue <Node*> q;
        q.push(root);
        int level = 0;
        while (!q.empty()){
            level++;
            int n = q.size();
            for (int i=0;i<n;i++){
                Node *v = q.front();
                q.pop();
                if (level==k){
                    cout<<v->data<<" ";
                }
                if (v->left!=NULL) q.push(v->left);
                if (v->right!=NULL) q.push(v->right);
                
            }  
        }
    }

}
Node *findclosest (Node*root,int x){
    if (root==nullptr) return nullptr;
    int minval = INT_MAX;
    Node *res = NULL;
    while (root){
        if (root->val == x) return root;
        if (minval>abs(root->val-x)) {
            res = root;
            minval = abs(root->val - x);
        }
        if (root->val > x) findclosest(root->left,x);
        else findclosest(root->right,x);
    }
}
bool check (int n){
    if (n%2!=0) return false;
    return true;
}
Node *findnumbers(Node *root, int x){
    if (root==NULL) return NULL;
    int min_val = INT_MAX;
    Node *res =NULL;
    while (root){
        if (root->val < x){
            if (check(root->val)){
                if (res==NULL || root->val > res->val){
                    res = root;
                }
            }
            findnumbers(root->right,x);
        }
        else {
            root = root->left;
        }
    }
}
Node *lca (Node *root,Node* nodeleft,Node*noderight){
    if (root->data >max(nodeleft->data,noderight->data)){
        return lca(root->left,nodeleft,noderight);
    }
    else if (root->data < min(nodeleft->data,noderight->data)){
        return lca(root->right,nodeleft,noderight);
    }
    else return root;

 
}                 
int nodela (Node *root){
    if (root==NULL) return 0;
    if (root->left ==NULL &&root->right==NULL){
        return 1;
    }
    int dem=0;
    dem+=nodela(root->left);
    dem+=nodela(root->right);
    return dem;
}
int cayheight(Node *root){
    if (root==NULL) return -1;
    else return max(cayheight(root->left)+1,cayheight(root->right)+1);
}
bool fullbst (Node *root)//node cha 0 hoặc 2 con 
{
    if (root==NULL) return true;
    if (root->left ==NULL && root->right==NULL) return true;
    if (root->left!=NULL && root->right!=NULL){
        return fullbst(root->left) && fullbst(root->right);
    }
    else {
        return false;
    }
}
int searchroot(int in[],int x,int n){
    for (int i=0;i<n;i++){
        if (in[i]==x){
            return i;
        }
    }
    return -1;
}
void constructtree(int preorder[],int inorder[],int n){
    int root = searchroot(inorder,preorder[0],n);
    if (root!=0){
        constructtree(inorder,preorder+1,root);
    }
    if (root!=n-1) {
        constructtree(inorder,preorder+root+1,n-root-1);
    }
    cout<<preorder[0];
}
int main(){
    // Node * root = new Node(1);
    // Node *node1 = new Node(2);
    // Node *node2 = new Node(3);
    // root ->left = node1;
    // root ->right = node2;
    int n;
    cin>>n;
    Node *root = NULL;
    for (int i=0;i<n;i++){
        int u,v;
        char c;
        cin>>u>>v>>c;
        if (root==NULL){
            root = new Node(u);
            makeroot(root,u,v,c);
        }
        else {
            insertnode(root,u,v,c);
        }
    }
    cout<<fullbst(root);;
}