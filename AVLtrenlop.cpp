#include <bits/stdc++.h>
using namespace std;
struct Node {
    int val;
    Node *left;
    Node*right;
    int key;
};
int height (Node *root){
    if (root==NULL) return -1;
    return 1 + max(height(root->left),height(root->right));
}
Node *rightrotate (Node *y){
    Node *x = y->left;
    Node *T2 = x->right;
    x->right = y;
    y->left = T2;
    return x;
}
void leftrotateinclass(Node *&pRoot){
    Node * temp = pRoot;
    pRoot = pRoot ->right;
    temp ->right = pRoot->left;
    pRoot->left = temp;
}
void rightrotateinclass(Node *&pRoot){
    Node *temp = pRoot;
    pRoot = pRoot ->left;
    temp ->left =pRoot->right;
    pRoot->right = temp;
}
void rebalance(Node *&root){
    if (root==NULL) return;
    int balancefactor = height(root->right) - height(root->left);
    if (balancefactor >=-1 && balancefactor <=1) return;
    else {
        if (balancefactor <=-2 ){
            if (root ->left ->left) rightrotateinclass(root);
            else {
                leftrotateinclass(root->left);
                rightrotateinclass(root);
            }
        }
        if (balancefactor >=2){
            if (root->right->right) leftrotateinclass(root);
            else {
                rightrotateinclass(root->right);
                leftrotateinclass(root);
            }
        }
        
    } 
}
// Node *leftrotate(Node *x){
//     Node *y = x->right;
//     Node *T2 = y ->left;
//     y->left = x;
//     x->right = T2;
//     return y;
// }
// if (bf == -2 && root->left ->left) rightrotate(root);
// if (bf==-2 && root->left->left==NULL) {
//     leftrotate(root->left);
//     rightrotate(root);
// }
// if (bf==-2 && root->right->right) leftrotate(root);
// Node *deletenode (Node *&root, int x){
//     if (root==NULL) return NULL;
//     if (x < root->key) {
//         deletenode(root->right,x);
//     }
//     else if (x>root->key){
//         deletenode(root->left,x);
//     }
//     else {
//         if (root->left ==NULL && root->right==NULL){

//         }
//     }
// }
// int getheight(Node *root){

// }