#include <bits/stdc++.h>
using namespace std;
struct Node {
    int val;
    Node* left;
    Node* right;
    int key;
};
struct Tree {
    Node* pNode;
};
Node *createNode (int val){
    Node *moi = new Node();
    moi ->val = val;
    moi->left=NULL;
    moi->right=NULL;
    return moi;
}
Node* insertNode(Node *&root,int val){
    if (root==NULL){
        return createNode(val);
    }
    if (root->val > val){
        root -> left = insertNode(root->left, val);
    }
    else if (root->val < val){
        root->right = insertNode(root->right,val);
    }
    return root;
}
void InsertNode(Node *&root,int val){
    if (root==NULL){
        root= createNode(val);
        return;
    }
    if (root->val > val){
         InsertNode(root->left, val);
    }
    else if (root->val < val){
        InsertNode(root->right,val);
    }
    // return root;
}
Node *search (Node *root,int val){
    if (root==NULL){
        return NULL;
    }
    if (root->val < val){
        return search(root->right,val);
    }
    else if (root->val >val) return search(root->left,val);
    // if (root->val==val){
    //     return root;
    // }
    return root;
}
Node *minnode (Node*root){
    Node *min = root;
    while (min && min->left){
        min = min->left;
    }
    return min;
}
void deleteroot (Node *& root,int val){
    if (root==NULL) return;
    if (root->val >val){
        deleteroot(root->left,val);
    }
    else if (root->val < val){
        deleteroot(root->right,val);
    }
    else {
        if (root->left==NULL && root->right==NULL){
            delete root;
            root =NULL;
            return;
        }
        if (root->left==NULL || root->right==NULL){
            if (root->left!=NULL){
                Node *toremove = root;
                root= root->left;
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
        // if (root->left==NULL){
        //     Node*tmp = root->right;
        //     delete root;
        //     root = tmp;
        // }
        // else if (root->right==NULL){
        //     Node *tmp = root->left;
        //     delete root;
        //     root = tmp;
        // }
        else {
            Node *tmp = minnode(root->right);
            root->data = tmp->data;
            root->right = deleteroot(root->right,tmp->data);
        }
    }
}
Node *timmin (Node *root){
    if (root==NULL) return NULL;
    while (root && root->left){
        root = root->left;
    }
    return root;
}
void removenode (Node *root,int val){
    if (root==NULL) return;
    if (root->val > val){
        removenode(root->left);
    }
    else if (root->val < val){
        removenode(root->right);
    }
    else {
        if (root->left ==NULL && root->right ==NULL){
            Node *tmp = root;
            delete tmp;
            root =NULL;
            // return;
        }
        else if (root->left ==NULL || root->right ==NULL){
            if (root->left !=NULL){
                Node* toremove = root;
                root= root->left;
                delete toremove;
                toremove =NULL;
            }
            if (root->right !=NULL){
                Node *toremove = root;
                root = root->right;
                delete toremove;
                toremove = NULL;
            }
        }
        else {
            Node *nodemin = timmin(root->right);
            root->val = nodemin->val;
            removenode(root->right,nodemin->val);
        }
    }
}
int height(Node *root){
    if (root==NULL){
        return -1;
    }
    if (root->left==NULL && root->right==NULL) return 0;
    return max(height(root->left)+1,height(root->right)+1);
}
void xoacay (Node *&root){
    if (root==NULL) return;
    xoacay(root->left);
    xoacay(root->right);
    delete root;
    root = NULL;
}
int main(){
    Node*root =NULL;
    root = insertNode(root,5);
    root =insertNode(root,6);
    root =insertNode(root,3);
    root = insertNode(root,2);
    root = insertNode(root,7);
    Node*res = search(root,3);
    deleteroot(root,7);
    cout<<height(root);
}