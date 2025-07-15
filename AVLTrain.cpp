#include <iostream>
using namespace std;
struct Node {
    int key;
    Node *left;
    Node *right;
};
int height (Node *root){
    if (root==NULL) return -1;
    return 1 + max(height(root->left),height(root->right));
}
Node *createNode(int key){
    Node *moi = new Node();
    moi ->key = key;
    moi ->left = NULL;
    moi->right = NULL;
    return moi;
}
void rightrotate(Node *&root){
    Node *temp = root;
    root = root->left;
    temp ->left = root->right;
    root->right = temp;
}
void leftrotate(Node *&root){
    Node *temp = root;
    root = root->right;
    temp ->right = root->left;
    root->left = temp;
}
void rebalance(Node *&root){
    if (root==NULL) return;
    int bf = height(root->right) - height(root->left);
    if (bf >=-1 && bf<=1) return;
    if (bf<=-2){
        if (root->left->left){
            rightrotate(root);
        }
        else {
            leftrotate(root->left);
            rightrotate(root);
        }
    }
    if (bf>=2){
        if (root->right->right){
            leftrotate(root);
        }
        else {
            rightrotate(root->right);
            leftrotate(root);
        }
    }
}
void insert(Node *&root, int key)
{
    if (root == nullptr)
    {
        root = createNode(key);
        return;
    }

    if (key < root->key)
        insert(root->left, key);
    else if (key > root->key)
        insert(root->right, key);

    rebalance(root);
}
void pre_order(Node *root)
{
    if (root != nullptr)
    {
        cout << root->key << endl;
        pre_order(root->left);
        pre_order(root->right);
    }
}
int main(){
    Node *root= NULL;
    insert(root,10);
    insert(root,15);
    insert(root,13);
    insert(root,18);
    insert(root,30);
    pre_order(root);
}