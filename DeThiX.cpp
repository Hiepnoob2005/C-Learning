#include <iostream> 
#include <queue>
#include <stack>
#include <vector>
#include <sstream>
#include <fstream>

using namespace std;




struct AVLNode {
    int key;
    int height;
    AVLNode* left;
    AVLNode* right;
    AVLNode(int k) : key(k), height(1), left(nullptr), right(nullptr) {}
};

struct Graph {
    int V; // Number of vertices
    vector<vector<int>> adj; // Adjacency list
    Graph(int vertices) : V(vertices), adj(vertices) {}
};


int CountVertex(string fileName)
{
    fstream fs;
    fs.open(fileName);
    if(!fs.is_open())
    {
        cerr << "Can not open the file!";
        return 0;
    }

    int count = 0;
    string line;
    while(getline(fs, line))
    {
        count++;
    }




    fs.close();
    return count;
}

Graph* question1(string fileName)
{
    fstream fs;
    fs.open(fileName);
    if(!fs.is_open())
    {
        cerr << "Can not open the file!";
        return nullptr;
    }
    int vertex = CountVertex(fileName);

    Graph* G = new Graph(vertex);

    string line;
    int cur = 0;
    while(getline(fs, line))
    {
        stringstream ss(line);
        int value = 0;
        while(ss >> value)
        {
            G->adj[cur].push_back(value);
        }

        cur++;
    }




    fs.close();
    return G;
}


void PrintADJL(vector<vector<int>> ADJL)
{
    if(ADJL.empty())
    {
        return;
    }

    for(int i = 0; i < ADJL.size(); i++)
    {
        for(int j = 0; j < ADJL[i].size(); j++)
        {
            cout << ADJL[i][j] << " ";
        }
        cout << endl;
    }
}

int question2(Graph* g, int startVertex)
{
    if(g->adj.empty())
    {
        return 0;
    }

    int count = -1;
    vector <bool> visited(g->V, false);
    
    stack <int> S;
    S.push(startVertex);
    visited[startVertex] = true;

    while(!S.empty())
    {
        int cur = S.top();
        count++;
        S.pop();

        for(int i = 0; i < g->adj[cur][i]; i++)
        {
            if(visited[g->adj[cur][i]] == false)
            {
                S.push(g->adj[cur][i]);
                visited[g->adj[cur][i]] = true;
            }
        }

    }

    return count;
}

int max(const int &a, const int &b)
{
    if(a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int GetHeight(AVLNode* Root)
{
    if(Root == nullptr)
    {
        return 0;
    }
    
    return 1 + max(GetHeight(Root->right), GetHeight(Root->left));
}


void RightRotation(AVLNode* &Root)
{
    if(Root == nullptr)
    {
        return;
    }

    AVLNode* P = Root;
    AVLNode* Q = Root->left;

    P->left = Q->right;
    Q->right = P;

    Root = Q;
    return;
}

void LeftRotation(AVLNode* &Root)
{
    if(Root == nullptr)
    {
        return;
    }

    AVLNode* P = Root;
    AVLNode* Q = Root->right;

    P->right = Q->left;
    Q->left = P;

    Root = Q;
    return;
}


void BalanceTree(AVLNode* &Root)
{
    if(Root == nullptr)
    {
        return;
    }

    int balance1 = GetHeight(Root->right) - GetHeight(Root->left);
    if(balance1 >= 2)
    {
        int balance2 = GetHeight(Root->right->right) - GetHeight(Root->right->left);
        //RL
        if(balance2 <= -1)
        {
            RightRotation(Root->right);
        }

        LeftRotation(Root);
    }
    else if(balance1 <= -2)
    {
        int balance2 = GetHeight(Root->left->right) - GetHeight(Root->left->left);
        //LR
        if(balance2 >= 1)
        {
            LeftRotation(Root->left);
        }

        RightRotation(Root);
    }

    return;
}



AVLNode* question3(AVLNode* root, int key)
{
    if(root == nullptr)
    {
        root = new AVLNode(key);
        return root;
    }

    if(key < root->key)
    {
        return question3(root->left, key);
    }
    else if(key > root->key)
    {
        return question3(root->right, key);
    }
    else
    {
        return nullptr;
    }

    BalanceTree(root);
    return;
}


int question4(AVLNode* root, int low, int high)
{
    int count = 0;
    if(root == nullptr)
    {
        return count;
    }

    
    count += question4(root->left, low, high);
    count += question4(root->right, low, high);

    if(root->key >= low && root->key <= high)
    {
        count++;
    }
    
}



int main ()
{
    Graph* G = nullptr;
    G = question1("graphX.txt");
    PrintADJL(G->adj);
    cout << endl;

    int counts = question2(G, 2);
    cout << counts << endl;

    AVLNode* Root = nullptr;
    for(int i = 0; i < G->V; i++)
    {
        for(int k = 0; k < G->adj[i].size(); k++)
        {
            Root = question3(Root, G->adj[i][k]);
        }
    }

    return 0;
}