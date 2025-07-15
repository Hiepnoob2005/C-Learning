// #include <bits/stdc++.h>
// using namespace std;
// struct Node {
//     int key;
//     Node *left;
//     Node *right;
//     int height;
//     Node (int x){
//         key =x;
//         left = NULL;
//         right = NULL;
//         height = 1;
//     }
// };
// int getheight(Node *root){
//     if (root==NULL){
//         return 0;
//     }
//     return root->height;
// }
// int getbalancefac (Node *root){
//     if (root ==NULL) return 0;
//     else return getheight(root->left) - getheight(root->right);
// }
// Node *rightrotate (Node *y){
//     Node *x = y->left;
//     Node *T2 = x->right;
//     y->left = T2;
//     x->right = y;
//     y ->height = max(getheight(y->left),getheight(y->right))+1;
//     x ->height = max(getheight(x->left),getheight(x->right))+1;
//     return x;
// }
// Node *leftrotate(Node *x){
//     Node *y = x->right;
//     Node *T2 = y->left;
//     y->left =x;
//     x->right = T2;
//     y ->height = max(getheight(y->left),getheight(y->right))+1;
//     x ->height = max(getheight(x->left),getheight(x->right))+1;
//     return y;
// }
// Node *insert (Node *root,int key){
//     if (root ==NULL){
//         return new Node(key);
//     }
//     if (key<root->key){
//         root ->left = insert(root->left,key);
//     }
//     else if (key>root->key){
//         root ->right =insert(root->right,key);
//     }
//     else {
//         return root;
//     }
//     root ->height = 1 +max(getheight(root->left),getheight(root->right));
//     int bf = getbalancefac(root);

//     //left left case
//     if (bf>1 && key<root->left->key){
//         rightrotate(root);
//     }
//     //RR case;
//     if (bf<-1 && key>root->right->key){
//         leftrotate(root);
//     }
//     //LR
//     if (bf>1 && key > root->left->key){
//         root ->left = leftrotate(root->left);
//         rightrotate(root);
//     }
//     //RL
//     if (bf<-1 && key<root->right->key){
//         root ->right = rightrotate(root->left);
//         leftrotate(root);
//     }
//     return root;
// }
// Node *minnode (Node *root){
//     Node *curr = root;
//     while (curr->left!=NULL && curr!=NULL){
//         curr = curr->left;
//     }
//     return curr;
// }
// Node *deletenode (Node *root,int key){
// //Xóa nút như trong BST.
// // Cập nhật chiều cao và kiểm tra cân bằng.
// // Cân bằng lại cây bằng các phép quay nếu cần.
// // Lặp lại quá trình cân bằng cho đến khi lên đến gốc.
//     if (root==NULL){
//         return root;
//     }
//     if (key < root->key) root->left = deletenode(root->left,key);
//     else if (key>root->key) root->right=deletenode(root->right,key);
//     else {
//         if (root->left==NULL){
//             Node *tmp = root->right;
//             delete root;
//             return tmp;
//         }
//         else if (root->right==NULL){
//             Node *tmp = root->left;
//             delete root;
//             return tmp;
//         }
//         else {
//             Node *tmp = minnode(root->right);
//             root->data = tmp->data;
//             root->right = deletenode(root->right,tmp->data);
//         }
//     }
//     if (root==NULL){
//         return root;
//     }
//     //cập nhật height
//     root ->height = 1 + max(getheight(root->left),getheight(root->right));
//     int bf = getbalancefac(root);
//     //LL
//     if (bf>1 && getbalancefac(root->left)>=0){
//         return rightrotate(root);
//     }
//     //LR
//     if (bf>1 && getbalancefac(root->left)<0){
//         root->left = leftrotate(root->left);
//         return rightrotate(root);
//     }
//     //RR
//     if (bf<-1 && getbalancefac(root->right)<=0){
//         return leftrotate(root);
//     }
//     //RL
//     if (bf<-1 && getbalancefac(root->right)>0){
//         root->right = rightrotate(root->right);
//         return leftrotate(root);
//     }
// }
// // Node *createnode(int key){
// //     Node *newnode = new Node;
// //     newnode ->key=key;
// //     newnode ->left = NULL;
// //     newnode ->right = NULL;
// //     newnode ->height = 1;
// // }
#include <bits/stdc++.h>
using namespace std;

struct NODE
{
    int key;
    NODE *pLeft;
    NODE *pRight;
};

NODE *CreateNode(int data)
{
    NODE *newNode = new NODE();
    newNode->key = data;
    newNode->pLeft = nullptr;
    newNode->pRight = nullptr;
    return newNode;
}

int height(NODE *root)
{
    if (root == nullptr)
        return 0;
    return 1 + max(height(root->pLeft), height(root->pRight));
}

void rightRotate(NODE *&root)
{
    NODE *temp = root;
    root = root->pLeft;
    temp->pLeft = root->pRight;
    root->pRight = temp;
}

void leftRotate(NODE *&root)
{
    NODE *temp = root;
    root = root->pRight;
    temp->pRight = root->pLeft;
    root->pLeft = temp;
}

void reBalanced(NODE *&root)
{
    if (root==NULL) return;
    int left = height(root->pLeft);
    int right = height(root->pRight);
    int BF = right - left;
    if (BF >= -1 && BF <= 1)
        return;
    if (BF <= -2)
    {
        if (root->pLeft->pLeft != nullptr)
            rightRotate(root);
        else
        {
            leftRotate(root->pLeft);
            rightRotate(root);
        }
    }

    if (BF >= 2)
    {
        if (root->pRight->pRight != nullptr)
            leftRotate(root);
        else
        {
            rightRotate(root->pRight);
            leftRotate(root);
        }
    }
}

void insert(NODE *&root, int key)
{
    if (root == nullptr)
    {
        root = CreateNode(key);
        return;
    }

    if (key < root->key)
        insert(root->pLeft, key);
    else if (key > root->key)
        insert(root->pRight, key);

    reBalanced(root);
}

void remove(NODE *&root, int key)
{
    if (root == nullptr)
        return;

    if (key < root->key)
        remove(root->pLeft, key);
    else if (key > root->key)
        remove(root->pRight, key);
    else
    {
        if (root->pLeft == nullptr && root->pRight == nullptr)
        {
            NODE *dnode = root;
            delete dnode;
            root = nullptr;
        }
        else if (root->pLeft == nullptr || root->pRight == nullptr)
        {
            if (root->pLeft != nullptr)
            {
                NODE *temp = root;
                root = root->pLeft;
                delete temp;
                temp = nullptr;
            }
            else if (root->pRight != nullptr)
            {
                NODE *temp = root;
                root = root->pRight;
                delete temp;
                temp = nullptr;
            }
        }
        else
        {
            NODE *successor = root->pRight;
            while (successor->pLeft != nullptr)
            {
                successor = successor->pLeft;
            }
            root->key = successor->key;
            remove(root->pRight, successor->key);
        }
    }
    if (root == nullptr)
        return;
    reBalanced(root);
}

void pre_order(NODE *root)
{
    if (root != nullptr)
    {
        cout << root->key << endl;
        pre_order(root->pLeft);
        pre_order(root->pRight);
    }
}

bool IsAVL(NODE *root)
{
    if (root != nullptr)
    {
        int BF = height(root->pRight) - height(root->pLeft);
        if (BF >= -1 && BF <= 1)
        {
            return IsAVL(root->pLeft);
            return IsAVL(root->pRight);
        }
    }
    return true;
}

int main()
{
    NODE *root = nullptr;
    insert(root, 10);
    insert(root, 20);
    insert(root, 25);
    insert(root, 15);
    insert(root, 40);
    insert(root, 50);

    pre_order(root);
    cout << endl;
    remove(root, 25);
    remove(root, 40);

    pre_order(root);

    // if (IsAVL(root))
    //     cout << "yes";
    // else
    //     cout << "no";
}