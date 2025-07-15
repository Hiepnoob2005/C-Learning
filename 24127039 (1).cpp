#include <iostream>
#include <string>
#include <cstring>
#include <vector>
#include <fstream>
#include <algorithm>
#include <queue>
using namespace std;
struct Date
{
    int day, month, year;
};
struct Player
{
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
int conver(char x[])
{
    string s = "";
    for (int i = 0; i < strlen(x); i++)
    {
        s += x[i];
    }
    if (s == "November")
        return 11;
    if (s == "January")
        return 1;
    if (s == "December")
        return 12;
    if (s == "March")
        return 3;
    if (s == "April")
        return 4;
    if (s == "June")
        return 6;
    if (s == "May")
        return 5;
    if (s == "July")
        return 7;
    if (s == "August")
        return 8;
    if (s == "September")
        return 9;
    if (s == "October")
        return 10;
    return 2;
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
        // getline(fin,token,';');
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
            strcpy(x, token.c_str());
            char *t = strtok(x, "-");
            tmp.born.year = stoi(t);
            t = strtok(NULL, "-");
            tmp.born.month = stoi(t);
            t = strtok(NULL, ";");
            tmp.born.day = stoi(t);
        }
        getline(fin, token, '\n');
        if (token == "")
        {
            tmp.debut.month = 0;
            tmp.debut.day = 0;
            tmp.debut.year = 0;
        }
        else
        {
            char x[100];
            strcpy(x, token.c_str());
            char *t = strtok(x, " ");
            tmp.debut.month = conver(t);
            t = strtok(NULL, ",");
            tmp.debut.day = stoi(t);
            t = strtok(NULL, "\n");
            tmp.debut.year = stoi(t);
        }
        res.push_back(tmp);
    }
    return res;
}
struct PNode
{
    Player p;
    PNode *left;
    PNode *right;
};
PNode *create(Player data)
{
    PNode *moi = new PNode();
    moi->p = data;
    moi->left = NULL;
    moi->right = NULL;
    return moi;
}
void insert(PNode *&root, Player m)
{
    if (root == NULL)
    {
        root = create(m);
        return;
    }
    if (root->p.height > m.height)
    {
        insert(root->left, m);
    }
    else if (root->p.height < m.height)
    {
        insert(root->right, m);
    }
    else
    {
        if (2025 - root->p.born.year > 2025 - m.born.year)
        {
            insert(root->left, m);
        }
        else if (2025 - root->p.born.year < 2025 - m.born.year)
        {
            insert(root->right, m);
        }
    }
}
PNode *c05TaskC(vector<Player> p)
{
    PNode *root = NULL;
    for (Player x : p)
    {
        insert(root, x);
    }
    return root;
}
void printBST(PNode *root)
{
    if (root == NULL)
        return;
    queue<PNode *> q;
    q.push(root);
    while (!q.empty())
    {
        PNode *v = q.front();
        q.pop();
        cout << v->p.name << " " << v->p.team << " " << v->p.earn << " " << v->p.pos << " " << v->p.height << " " << v->p.born.day << " " << v->p.born.month << " " << v->p.born.year << " " << v->p.debut.month << " " << v->p.debut.day << " " << v->p.debut.year << endl;
        if (v->left)
            q.push(v->left);
        if (v->right)
            q.push(v->right);
    }
}
int sum = 0;
bool count(PNode *t)
{
    if (t == NULL)
        return 0;
    int sumleft = t->p.height + count(t->left);
    int sumright = t->p.height + count(t->right);
    if (sumleft * 2<  sumright)
        return true;
    return false;
}
int countnode = 0;
int c05TaskD(PNode *root)
{
    if (root == NULL)
        return 0;
    c05TaskD(root->left);
    if (count(root))
    {
        countnode++;
    }
    c05TaskD(root->right);
    return countnode;
}
bool check(string s)
{
    for (int i = 0; i < s.size() - 1; i++)
    {
        if (s[i] == 'S' && s[i + 1] == 'F')
        {
            return true;
        }
    }
    return false;
}
void remove(PNode *&root, Player c)
{
    if (root == NULL)
        return;
    if (root->p.name > c.name)
    {
        remove(root->left, c);
    }
    else if (root->p.name < c.name)
    {
        remove(root->right, c);
    }
    else
    {
        if (root->left == NULL && root->right == NULL)
        {
            delete root;
            root = NULL;
        }
        else if (root->left == NULL || root->right == NULL)
        {
            if (root->left != NULL)
            {
                PNode *toremove = root;
                root = root->left;
                delete toremove;
                toremove = NULL;
            }
            if (root->right != NULL)
            {
                PNode *toremove = root;
                root = root->right;
                delete toremove;
                toremove = NULL;
            }
        }
        else
        {
            PNode *tmp = root->right;
            while (tmp && tmp->left)
            {
                tmp = tmp->left;
            }
            root->p.name = tmp->p.name;
            remove(root->right, tmp->p);
        }
    }
}
void c05TaskE(PNode *&root)
{
    if (root == NULL)
        return;
    c05TaskE(root->left);
    c05TaskE(root->right);
    if (check(root->p.pos))
    {
        remove(root, root->p);
    }
}
int main()
{
    vector<Player> p = c05TaskA("NBAA.csv");
    PNode*root = c05TaskC(p);
    // printBST(root);
    // cout<<c05TaskD(root)<<" "<<countnode<<endl;
    c05TaskE(root);
    printBST(root);
}