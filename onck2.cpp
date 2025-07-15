#include <iostream>
#include <string>
#include <cmath>
#include <string.h>
#include <fstream>
using namespace std;
bool checkincrease(int *arr, int x)
{
    for (int i = 1; i <= x; i++)
    {
        if (arr[i] <= arr[i - 1])
            return false;
    }
    return true;
}
bool checkdecrease(int *arr, int n, int x)
{
    for (int i = x + 1; i < n; i++)
    {
        if (arr[i - 1] <= arr[i])
            return false;
    }
    return true;
}
bool checkdiff (int *arr, int n,int k){
    int maxx;
    int minn;
    for (int i(0);i<n;i++){
        maxx = max(maxx,arr[i]);
        minn = min(minn,arr[i]);
    }
    if (maxx-minn<=k) return true;
    return false;
}
bool checkarr (int *arr,int n){
    for (int i=1;i<=n-1;i++){
        if (checkincrease(arr, i) && checkdecrease(arr, n, i)){
            return true;
        }
    }
    return false;
}
int maxsubarr (int *arr, int n,int k){
    int longest=0;
    int maxx = -10000;
    for (int i(0);i<n;i++){
        for (int j(0);j<n;j++){
            //int *res = new int[j-i+1];
            int countsize(0);
            int sum(0);
            for (int z = i;z<=j;z++){
                sum+=arr[z];
                //res[countsize++] = arr[z];
            }
            maxx = max(maxx,sum);
            // if (checkdiff(res,countsize,k)&&checkarr(res,countsize)){
            //     longest = max(longest,i-j+1);
            // }
            delete []res;
        }
    }
    //return longest;
    return max;
}
void findmaxscore (int **arr, int n, int m){
    int maxx;
    for (int i(0);i<n;i++){
        int sum(0);
        for (int j(0);j<m;j++){
            sum+=arr[i][j];
        }
        maxx = max(sum,maxx);
    }
    for (int i(0);i<n;i++){
        int tmp(0);
        for (int j(0);j<m;j++){
            tmp+=arr[i][j];
        }
        if (tmp==maxx){
            for (int k(0);k<m;k++){
                cout<<arr[i][k]<<" ";
            }
        }
    }
}
int **maxscore (int **arr,int n,int m,int k){
    for (int i(0);i<n;i++){
        int bai = m;
        for (int j = 1;j<=k;j++){
            int x=0;
            for (int z(0);z<bai;z++){
                if (arr[i][x]>arr[i][z]){
                    x=z;
                }
            }
            for (int t=x;t<bai;t++){
                arr[i][t]=arr[i][t+1];
            }
            bai--;
        }
    }
    return arr;
}
struct Node {
    int val;
    Node *next;
};
Node* trainmerge (Node *list1,Node *list2){
    Node *res;
    if (list1) return list2;
    if (list2) return list1;
    if (list1 ->val < list2->val){
        res = list1;
        list1 = list1 ->next;
    }
    else {
        res= list2;
        list2 = list2 ->next;
    }
    Node *tmp = res;
    while (list1 && list2){
        if (list1->val <list2 ->val){
            tmp ->next = list1;
            list1 = list1 ->next;
            tmp = tmp ->next;
        }
        else {
            tmp ->next = list2;
            list2 =list2 ->next;
            tmp = tmp ->next;
        }
    }
    if (list1){
        tmp ->next = list1;
    }
    if (list2){
        tmp ->next = list2;
    }
    return res;
}
void swapnode (Node *head,int pos1,int pos2){
    Node *preA = NULL;
    Node *A = head;
    Node *preB =NULL;
    Node *B = head;
    if (pos1==pos2) return;
    for (int i(1);i<pos1;i++){
        preA =A;
        A = A ->next;
    }
    for (int i(1);i<pos2;i++){
        preB =B;
        B = B ->next;
    }
    Node *nextA = A ->next;
    Node *nextB = B ->next;
    if (abs(pos2-pos1)==1){
        preA ->next =B;
        B ->next = A;
        A ->next = nextB;
    }
    else {
        if (preA){
            preA ->next = B;
            B ->next = nextA;
        }
        if (preB){
            preB ->next = A;
            A ->next = nextB;
        }
        if (pos1==1) {
            head = B;
        }
        if (pos2==1){
            head = A;
        }
    }
}
struct Student{
    int ID;
    char name[200];
    double gpa;
    int birth;
};
Student ds[200];
int n(0);
void input(const char *filename){
    ifstream fin(filename);
    char token[200];
    while (fin.getline(token,200,'-')){
        ds[n].ID = atoi(token);
        fin.getline(token,200,'-');
        strcpy(ds[n].name,token);
        fin.getline(token,200,'-');
        ds[n].gpa = atof(token);
        fin.getline(token,200,'\n');
        ds[n].birth = atoi(token);
        n++;
    }
    fin.close();
}
void output(const char *outfile){
    ofstream fout(outfile);
    for (int i(0);i<n;i++){
        fout<<ds[i].ID<<" "<<ds[i].name<<" "<<ds[i].gpa<<" "<<ds[i].birth<<endl;
    }
}
void highestscore (const char *filename,const char *outfile){
    ifstream fin(filename);
    ofstream fout(outfile);
    double maxscore = -1000;
    for (int i(0);i<n;i++){
        maxscore = max(maxscore,ds[i].gpa);
    }
    cout<<maxscore;
    for (int i(0);i<n;i++){
        if (ds[i].gpa==maxscore){
            fout<<ds[i].ID<<"-"<<ds[i].name<<"-"<<ds[i].gpa<<"-"<<ds[i].birth<<endl;
        }
    }
}
int digit (int n){
    int count(0);
    while (n){
        count++;
        n/=10;
    }
    return count;
}
void baicuoi (const char *filename,const char *outfile){
    ifstream fin(filename);
    ofstream fout(outfile);
    int arr[n];
    int step = digit(ds[0].ID) - 5;
    for (int i(0);i<n;i++){
        for (int j(0);j<step;j++){
            ds[i].ID/=10;
        }
    }
    for (int i(0);i<n;i++){
        arr[i] = ds[i].ID;
    }
    int tansuatmax=-100000;
    int mark[n]={0};
    for (int i(0);i<n;i++){
        int count(1);
        if (mark[i]==0){
            for (int j=i+1;j<n;j++){
                if (arr[i]==arr[j]) {
                    count++;
                    mark[j]=1;
                }
            }
        }
        tansuatmax = max(tansuatmax,count);
    }
    int idmax = -10000;
    for (int i(0);i<n;i++){
        int dem(1);
        if (mark[i]==0){
            for (int j=i+1;j<n;j++){
                if (arr[i]==arr[j]) {
                    dem++;
                }
            }
        }
        if (dem==tansuatmax){
            idmax = max(idmax,arr[i]);
        }
    }
    fout<<idmax<<endl;
    for (int i(0);i<n;i++){
        if (ds[i].ID==idmax){
            fout<<ds[i].name<<endl;
        }
    }
}
int main()
{
    ifstream fin;
    ofstream fout;
    fin.open("infile.txt");
    fout.open("outfile.txt");
    input("infile.txt");
    baicuoi("infile.txt","outfile.txt");
    // output("outfile.txt");
    // highestscore("infile.txt","outfile.txt");
    // int n,m;
    // cin>>n>>m;
    // int **arr = new int*[n];
    // for (int i(0);i<n;i++){
    //     arr[i]=new int[m];
    // }
    // for (int i(0);i<n;i++){
    //     for (int j(0);j<m;j++){
    //         cin>>arr[i][j];
    //     }
    // }
    // findmaxscore(arr,n,m);
    // int n;
    // cin >> n;
    // int arr[n];
    // for (int i(0); i < n; i++)
    // {
    //     cin >> arr[i];
    // }
    // bool ok = false;
    // for (int i=1; i < n-1; i++)
    // {
        
    //         if (checkincrease(arr, i) && checkdecrease(arr, n, i))
    //         {
    //             cout << "yes";
    //             return 0;
    //         }
    // }
    // cout << "no";
}