#include <iostream>
#include <cmath>
#include <fstream>
#include <string>
#include <cstring>
using namespace std;
int euclid(int a, int b)
{
    while (b)
    {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}
int findgcd(int *arr, int n)
{
    int maxgcd = -1000;
    int k = 0;
    int manguoc[10000];
    for (int i = 0; i < n - 1; i++)
    {
        int uoc = euclid(arr[i], arr[i + 1]);
        manguoc[k++] = uoc;
    }
    for (int i(0); i < k; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (arr[j] % manguoc[i] != 0)
            {
                break;
            }
            else
            {
                maxgcd = manguoc[i];
            }
        }
    }
    return maxgcd;
}
bool checkincrease(int *arr, int n)
{
    int dem(0);
    for (int i = 1; i < n - 1; i++)
    {
        if (arr[i] < arr[i - 1] && arr[i] < arr[i + 1])
        {
            dem++;
        }
    }
    if (dem > 1)
        return false;
    return true;
}
bool checkpr(int n)
{
    if (n == 0 || n == 1)
        return false;
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}
void findcolumnprime(int **arr, int n, int m)
{
    for (int j(0); j < m; j++)
    {
        int k(0);
        for (int i(0); i < n; i++)
        {
            if (checkpr(arr[i][j]) == false)
            {
                break;
            }
            else
            {
                k++;
            }
        }
        if (k == n)
        {
            cout << 0 << " " << k - 1;
            break;
        }
    }
}
int findMaxSumSubMatrix(int **arr, int n, int m)
{
    int sum(0);
    int matrixtong[n][m] = {0};
    for (int i(0); i < n; i++)
    {
        for (int j(0); j < m; j++)
        {
            if (i == 0 && j == 0)
            {
                matrixtong[i][j] = arr[i][j];
            }
            else if (i == 0)
            {
                matrixtong[i][j] = matrixtong[i][j - 1] + arr[i][j];
            }
            else if (j == 0)
            {
                matrixtong[i][j] = matrixtong[i - 1][j] + arr[i][j];
            }
            else
                matrixtong[i][j] = matrixtong[i - 1][j] + matrixtong[i][j - 1] - matrixtong[i - 1][j - 1] + arr[i][j];
        }
    }
    int maxx = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        for (int j(0); j < m; j++)
        {
            for (int i1(0); i1 < i; i1++)
            {
                for (int j1(0); j1 < j; j1++)
                {
                    int sum = matrixtong[i][j];
                    if (i1 > 0)
                        sum -= matrixtong[i1 - 1][j];
                    if (j1 > 0)
                        sum -= matrixtong[i][j1 - 1];
                    if (i1 > 0 && j1 > 0)
                        sum += matrixtong[i1 - 1][j1 - 1];
                    maxx = max(maxx, sum);
                }
            }
        }
    }
    return maxx;
}
struct Node
{
    int val;
    Node *next;
};
Node *taoNode(int data)
{
    Node *moi = new Node();
    moi->val = data;
    moi->next = NULL;
    return moi;
}
void display(Node *head)
{
    while (head != NULL)
    {
        cout << head->val << " ";
        head = head->next;
    }
}
Node *primenode(Node *head)
{
    // Node dummy, *tail=&dummy;
    // dummy.next=nullptr;
    // while(head){
    //     if(checkpr(head->val)){
    //         tail->next=head;
    //         head=head->next;
    //         tail=tail->next;
    //         tail->next=nullptr;
    //     }
    // }
    Node *dum = taoNode(0);
    while (head)
    {
        if (checkpr(head->val))
        {
            dum->next = head;
            head = head->next;
            dum = dum->next;
        }
    }
    delete head;
    return (dum->next);
}
void mergeprime(Node *&head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        if (checkpr(tmp->val))
        {
            Node *chay = tmp->next;
            while (chay != NULL && checkpr(chay->val))
            {
                tmp->val += chay->val;
                Node *xoa = chay;
                chay = chay->next;
                delete xoa;
            }
            tmp->next = chay;
        }
        tmp = tmp->next;
    }
    display(head);
}
struct Phone
{
    int itemcode;
    char itemname[200];
    int quantity;
    int unitprice;
    int totalprice;
};
Phone ds[1000];
int n = 0;
void inputfile(const char *filename)
{
    ifstream fin(filename);
    char token[200];
    while (fin.getline(token, 200, '-'))
    {
        ds[n].itemcode = atoi(token);
        fin.getline(token, 200, '-');
        strcpy(ds[n].itemname, token);
        fin.getline(token, 200, '-');
        ds[n].quantity = atoi(token);
        fin.getline(token, 200, '-');
        ds[n].unitprice = atoi(token);
        fin.getline(token, 200, '\n');
        ds[n].totalprice = atoi(token);
        n++;
    }
    fin.close();
}
void highestitem(const char *filename,const char *outname)
{
    ifstream fin(filename);
    ofstream fout(outname);
    int maxprice = -10000;
    for (int i(0); i < n; i++)
    {
        if (maxprice < ds[i].totalprice)
        {
            maxprice = ds[i].totalprice;
        }
    }
    cout<<maxprice;
    // for (int i(0);i<n;i++){
    //     for (int j=i+1;j<n;j++){
    //         if (ds[i].itemcode < ds[j].itemcode){
    //             Phone tmp = ds[i];
    //             ds[i]= ds[j];
    //             ds[j] = tmp;
    //         }
    //     }
    // }
    for (int i(0); i < n; i++)
    {
        // if (ds[i].totalprice == maxprice)
        // {
            fout << ds[i].itemcode << " " << ds[i].itemname << " " << ds[i].quantity << " " << ds[i].unitprice << " " << ds[i].totalprice << endl;
        //}
    }
}
int main()
{
    ifstream fin;
    ofstream fout;
    fin.open("infile.txt");
    fout.open("outfile.txt");
    inputfile("infile.txt");
    highestitem("infile.txt","outfile.txt");

    // Node *head = taoNode(2);
    // Node *moi = head;
    // while (1){
    //     int x;
    //     cin>>x;
    //     if (x==0){
    //         break;
    //     }
    //     moi ->next = taoNode(x);
    //     moi = moi ->next;

    // }
    // mergeprime(head);
    // int n,m;
    // cin>>n>>m;
    // int **arr = new int*[n];
    // for (int i(0);i<n;i++){
    //     arr[i]= new int[m];
    // }
    // for (int i(0);i<n;i++){
    //     for (int j(0);j<m;j++){
    //         cin>>arr[i][j];
    //     }
    // }
    // cout<<findMaxSumSubMatrix(arr,n,m);
    // findcolumnprime(arr,n,m);
    // int n;
    // cin>>n;
    // int *arr = new int[n];
    // for (int i(0);i<n;i++){
    //     cin>>arr[i];
    // }
    // if (checkincrease(arr,n)) cout<<"YES";
    // else cout<<"NO";
    // cout<<findgcd(arr,n);
}