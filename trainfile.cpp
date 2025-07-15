#include <iostream>
#include <fstream>
#include <cstring>
#include <vector>
#include <sstream>
#include <string>
#include <bits/stdc++.h>
using namespace std;
// struct Car {
//     char carMake[16];
//     char carModel[16];
//     int yearModel, quantity;
//     double cost;
// };
// void add(){
//     Car c;
//     cin>>c.carMake>>c.carModel>>c.yearModel>>c.quantity>>c.cost;
// }
// // void sellcar(Car c,c.carModel,c.quantity){
// //     if (car)
// // }
// struct Player {
//     char name[100];
//     int numAssists, numGoals;
// };
// // void input(string &filename){
// //     ifstream fin(filename);
// //     int i(0);
// //     Player p[200];
// //     string token;
// //     while (getline(fin,token,',')){
// //         strcpy(p[i].name,token);
// //         getline(fin,token,',');
// //         p[i].numAssists= stoi(token);
// //         getline(fin,token,'\n');
// //         p[i].numGoals = stoi(token);
// //         i++;
// //     }
// //    // fin.close();
// // }
// // void read_student_data(const string& file_path, Student students[], int& count) {
// //     ifstream file(file_path);
    
// //     string line;
// //     count = 0;

// //     // Đọc từng dòng trong tệp
// //     while (getline(file, line) && count < 100) {  // Giới hạn số sinh viên là 100
// //         int i = 0;

// //         // Đọc tên sinh viên (tách theo dấu phẩy)
// //         while (line[i] != ',') {  // Duyệt qua tên sinh viên cho đến dấu phẩy
// //             students[count].name[i] = line[i];
// //             i++;
// //         }
// //         students[count].name[i] = '\0';  // Kết thúc chuỗi tên

// //         // Bỏ qua dấu phẩy và khoảng trắng sau dấu phẩy
// //         while (line[i] == ',' || line[i] == ' ') i++;

// //         // Đọc điểm các môn sau dấu phẩy
// //         sscanf(line.c_str() + i, "%d , %d , %d", 
// //                &students[count].math_score, 
// //                &students[count].literature_score, 
// //                &students[count].physics_score);

// //         count++;  // Tăng số lượng sinh viên đã đọc
// //     }
// // }
// void input( const string & filename ){
//     ifstream inFile(filename);
//     if (!inFile) {
//         cerr << "Error opening file " << filename << endl;
//         return;
//     }
//      string header;
//     getline(inFile, header);
//     Player tmp;
//     string token;
//     while(getline(inFile, token,',')){
//         strcpy(tmp.name, token.c_str());
//         getline(inFile, token,',');
//         tmp.numAssists=stoi(token);
//         getline(inFile, token,'\n');
//         tmp.numGoals=stoi(token);
//         players.push_back(tmp);
//     }
//     inFile.close();
// }
// struct Player {
//     int year;
//     int pick;
//     string name,team;
//     int earning;
//     string position;
//     int height;
//     int weight;
//     string born;
//     string NBAdebut;
//     string month;
//     int day;
//     int yeardebut;
// };
// vector <Player> p;
// void readfile (const string &filename){
//     ifstream fin(filename);
//     string header;
//     getline(fin,header);
//     string token;
//     Player tmp;
//     while (getline(fin,token,';')){
//         if (token==""){
//             tmp.year=0; 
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
//         else  tmp.team = token;
//         getline(fin,token,';');
//         if (token==""){
//             tmp.earning =0;
//         }
//         else tmp.earning = stoi(token);
//         getline(fin,token,';');
//         if (token==""){
//             tmp.position ="0";
//         }
//         else tmp.position = token;
//         getline(fin,token,';');
//         if (token==""){
//             tmp.height = 0;
//         }
//         else tmp.height = stoi(token);
//         getline(fin,token,';');
//         if (token==""){
//             tmp.weight = 0;
//         }
//         else tmp.weight = stoi(token);
//         getline(fin,token,';');
//         if (token==""){
//             tmp.born = "0";
//         }
//         else tmp.born = token;
//         getline(fin,token,' ');
//         if (token==" "){
//             tmp.month = "January";
//             tmp.day = 1;
//             tmp.year = 2021;
//             continue;
//         }
//         tmp.month = token;
//         getline(fin,token,',');
//         tmp.day = stoi(token);
//         getline(fin,token,'\n');
//         tmp.year = stoi(token);
//         // getline(fin,token,'\n');
//         // if (token==""){
//         //     tmp.NBAdebut = "0";
//         // }
//         // else tmp.NBAdebut = token;
//         // p.push_back(tmp);
//     }
//     fin.close();
// }
struct student {
    string id,name;
    float math, literature, physics, chemistry, biology, history, geography, civicEducation, naturalScience,
socialScience, foreignLanguage;
    string note;
    string tinh;
    float compulsoryscore;
};
vector <student> liststudent;
void inpfile (const string& filename){
    ifstream fin(filename);
    if (!fin.is_open()){
        cout<<"sai";
    }
    string token;
    string header;
    getline(fin,header);
   // cout<<header<<endl;;
    student tmp;
    while (getline(fin,token,',')){
        tmp.id = token;
        getline(fin,token,',');
        if (token==""){
            tmp.name ="0";
        }
        else tmp.name = token;
        getline(fin,token,',');
        if (token==""){
            tmp.math = 0;
        }
        else tmp.math = stof(token);
        getline(fin,token,',');
        if (token ==""){
            tmp.literature = 0;
        }
        else tmp.literature = stof(token);
        getline(fin,token,',');
        if (token==""){
            tmp.physics = 0;
        }
        else tmp.physics = stof(token);
        getline(fin,token,',');
        if (token==""){
            tmp.chemistry = 0;
        }
        else tmp.chemistry = stof(token);
        getline(fin,token,',');
        if (token==""){
            tmp.biology = 0;
        }
        else tmp.biology = stof(token);
        getline(fin,token,',');
        if (token==""){
            tmp.history = 0;
        }
        else tmp.history = stof(token);
        getline(fin,token,',');
        if (token==""){
            tmp.geography = 0;
        }
        else tmp.geography = stof(token);
        getline(fin,token,',');
        if (token==""){
            tmp.civicEducation = 0;
        }
        else tmp.civicEducation = stof(token);
        getline(fin,token,',');
        if (token==""){
            tmp.naturalScience = 0;
        }
        else tmp.naturalScience = stof(token);
        getline(fin,token,',');
        if (token==""){
            tmp.socialScience = 0;
        }
        else tmp.socialScience = stof(token);
        getline(fin,token,',');
        tmp.naturalScience = tmp.physics+tmp.chemistry+tmp.biology;
        tmp.socialScience =  tmp.history+tmp.geography+tmp.civicEducation;
        if (token==""){
            tmp.foreignLanguage = 0;
        }
        else tmp.foreignLanguage = stof(token);
        getline(fin,token,',');
        if (token==""){
            tmp.note = "0";
        }
        else tmp.note = token;
        getline(fin,token,'\n');
        if (token==""){
            tmp.tinh = "0";
        }
        else tmp.tinh = token;
        liststudent.push_back(tmp);
    }
}
struct Date {
    int day; int month; int year;
};
struct Player {
    int year;
    int pick;
    string name;
    string team;
    unsigned int earn; //earnings
    string pos; //position
    int height; //cm
    int weight; //kg
    Date born;
    Date debut; //NBA debut, default (if NULL) = January 1, 2021
};
int convert (char t[100]){
    string s="";
    for (int i=0;i<strlen(t);i++){
        s+=t[i];
    }
    if (s=="January"){
        return 1;
    }
    if (s=="February"){
        return 2;
    }
    return 11;
}
vector<Player> vv;
void inf (const string &filename){
    ifstream fin(filename);
    string token;
    string header;
    Player tmp;
    getline(fin,header);
    while (getline(fin,token,';')){
        if (token==""){
            tmp.year = 0; 
        }
        else tmp.year = stoi(token);
        getline(fin,token,';');
        if (token==""){
            tmp.pick = 0;
        }
        else tmp.pick = stoi(token);
        getline(fin,token,';');
        if (token==""){
            tmp.name = "0";
        }
        else tmp.name = token;
        getline(fin,token,';');
        if (token==""){
            tmp.team = "0";
        }
        else tmp.team = token;
        getline(fin,token,';');
        if (token==""){
            tmp.earn = 0;
        }
        else tmp.earn = stoi(token);
        getline(fin,token,';');
        if (token==""){
            tmp.pos = "";
        }
        else tmp.pos = token;
        getline(fin,token,';');
        if (token==""){
            tmp.height = 0;
        }
        else tmp.height = stoi(token);
        getline(fin,token,';');
        if (token==""){
            tmp.weight=0;
        }
        else tmp.weight = stoi(token);
        getline(fin,token,';');
        if (token==""){
            tmp.born.day = 0;
            tmp.born.month =0;
            tmp.born.year = 0;
        }
        else {
            char x[100];
            strcpy(x,token.c_str());
            char *token = strtok(x,"-");
            tmp.born.year = atoi(token);
            token = strtok(NULL,"-");
            tmp.born.month = stoi(token);
            token = strtok(NULL,";");
            tmp.born.day = atoi(token);
        }
        getline(fin,token,'\n');
        if (token==""){
            tmp.debut.day = 0;
            tmp.debut.month = 0;
            tmp.debut.year = 0;
        }
        else {
            char xx[100];
            strcpy(xx,token.c_str());
            char *tokenn = strtok(xx," ");
            tmp.debut.month = convert(tokenn);
            tokenn = strtok(NULL,",");
            tmp.debut.day = atoi(tokenn);
            tokenn = strtok(NULL,"\n");
            tmp.debut.year = atoi(tokenn);
        }
        vv.push_back(tmp);
    }
    
    fin.close();
}

void writeScores(vector<student> examineeList,const string &outFileName){
    ofstream fout(outFileName);
    fout<<"SBD"<<" "<<"BB"<<" "<<"KHTN"<<" "<<"KHXH"<<endl;
    for (student x:examineeList){
        x.compulsoryscore = x.math+x.literature+x.foreignLanguage;
        fout<<x.id<<" "<<x.compulsoryscore<<" "<<x.naturalScience<<" "<<x.socialScience<<endl;
    }
}
struct Node {
    student x;
    Node *next;
};
Node *taoNode(student data){
    Node *newnode = new Node();
    newnode ->x = data;
    newnode->next=NULL;
    return newnode;
}
void addhead (Node *&head,student k){
    Node* moi = taoNode(k);
    if (head==NULL) {
        head = moi;
        return;
    }
    moi ->next = head;
    head = moi;
}
void removehead (Node *&head){
    if (head==NULL){
        return;
    }
    Node *tmp = head;
    head = head->next;
    delete tmp;
}
struct PNode {
    Player p;
    PNode *next;
};
struct Plist {
    PNode* head;
};
PNode *taoNode(Player data){
    PNode *newnode = new PNode();
    newnode ->p = data;
    newnode->next=NULL;
    return newnode;
}
void addtail (PNode*&head,Player k){
    PNode *moi = taoNode(k);
    if (head==NULL){
        head = moi;
        return;
    }
    PNode *tmp =head;
    while (tmp->next!=NULL){
        tmp = tmp->next;
    }
    tmp->next= moi;
}

// Plist createlist (vector <Player> p){
//     Plist listp;
//     listp.head = NULL;
//     for (int i=0;i<p.size();i++){
//         if (p[i].earning>500000 && p[i].team.size()>=2 && ((p[i].team.substr(p[i].team.size()-2)=="er")||(p[i].team.substr(p[i].team.size()-3)=="ers"))){
//                 addtail(listp.head,p[i]);
//         }
//     }
//     return listp;
// }
void removenode (Plist &list,string name){
    if (list.head==NULL) return;
    if (list.head ->next==NULL && list.head->p.name==name) {
        delete list.head;
        list.head=NULL;
        return;
    }
    PNode *tmp = list.head;
    while (tmp!=NULL && tmp ->next !=NULL){
        if (tmp->next->p.name==name){
            PNode *xoa = tmp->next;
            tmp->next = tmp->next->next;
            delete xoa;
        }
        else {
            tmp = tmp->next;
        }
    }
}
void display(Plist list){
    PNode *tmp = list.head;
    while (tmp !=NULL){
        cout<<tmp->p.name<<" "<<endl;
        tmp = tmp ->next;
    }
}
struct Passenger {
    int age;
    string date; //form dd/mm/yy
    float weight;
};
Passenger ***arr(int p,int m,int n){
    Passenger ***a = new Passenger**[p];
    for (int i=0;i<p;i++){
        a[i]=new Passenger*[m];
        for (int j=0;j<m;j++){
            a[i][j]=new Passenger[n];
        }
    }
    return a;
}
Passenger ***readfile(string filename,int &p,int &m,int &n){
    ifstream fin(filename);
    if (!fin.is_open()){
        cout<<"dcm";
    }
    fin>>p>>m>>n;
    Passenger ***res = arr(p,m,n);
    string token;
    string header;
    for (int i=0;i<p;i++){
        for (int j=0;j<m;j++){
            for (int k=0;k<n;k++){
                    getline(fin,token,';');
                    res[i][j][k].age = stoi(token);
                    getline(fin,token,';');
                    res[i][j][k].date = token;
                    getline(fin,token,'\n');
                    res[i][j][k].weight = stof(token);
                
            }
        }
    }
    fin.close();
    return res;
}
void print3d(Passenger ***a,int &p,int &m,int &n){
    for (int i=0;i<p;i++){
        for (int j=0;j<m;j++){
            for (int k=0;k<n;k++){
                cout<<a[i][j][k].weight<<endl;
                // cout<<a[i][j][k].age<<" "<<a[i][j][k].date<<" "<<a[i][j][k].weight<<endl;
            }
        }
    }
}
bool check(int k,int h,int m,int n){
    if (k>=m || k<0) return false;
    if (h>=n || h<0) return false;
    return true;
}
Passenger*** findMaxAge(Passenger*** P, int p, int m, int n, int x, int y){
    Passenger***ans = arr(p,x,y);
    int max =0;
    for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
            int k = i+x-1;
            int h = j+y-1;
            if (!check(k,h,m,n)) continue;
            int tol_age = 0;
            for (int G=0;G<p;G++){
                for (int T=i;T<=k;T++){
                    for (int U=j;U<=h;U++){
                        tol_age += P[G][T][U].age;
                    }
                }
                if (tol_age>max){
                    max = tol_age;
                    for (int G=0;G<p;G++){
                        for (int T=i;T<=k;T++){
                            for (int U=j;U<=h;U++){
                                ans[G][T-i][U-j]=P[G][T][U];
                            }
                        }
                    }
                }
            }
        }
    }
    return ans;
}
// struct PaxNode {
//     Passenger val;
//     PaxNode *next;
// };
// struct PaxList {
//     PaxNode *head;
// };
// bool cmp (Passenger a,Passenger b){
//     return a.weight < b .weight;
// }
// void processdate (string date,int &d,int &m,int &y){
//     stringstream ss(date);
//     string token;
//     getline(ss,token,'/');
//     d = stoi(token);
//     getline(ss,token,'/');
//     m = stoi(token);
// }
// PaxNode *createnode(Passenger x){
//     PaxNode *res = new PaxNode();
//     res ->val = x;
//     res->next =  NULL;
//     return res;
// }
// void addtail (PaxList &l,Passenger val){
//     PaxNode *moi = createnode(val);
//     if (l.head==NULL){
//         l.head = moi;
//         return;
//     }
//     PaxNode *tmp = l.head;
//     while (tmp->next!=NULL){
//         tmp = tmp->next;
//     }
//     tmp->next =moi;
// }
// void printList(PaxList L) {
//     PaxNode* cur = L.head;
//     while (cur != NULL) {
//         int d, m, y;
//         processdate(cur->val.date, d, m, y);

//         cout << d + m + y - (cur->val).weight << "\n";
//         //cout << d + m + y << "\n";
//         cur = cur->next;
//     }
// }
// Passenger* to1DArr(Passenger*** P, int p, int m, int n) {
//     int sz = 0;
//     Passenger* ans = new Passenger[p*m*n];
//     for (int i = 0; i < p; ++i) {
//         for (int j = 0; j < m; ++j) {
//             for (int k = 0; k < n; ++k) {
//                 ans[sz] = P[i][j][k];
//                 ++sz;
//             }
//         }
//     }
//     return ans;
// }
// PaxList readFile(string filename) {
//     ifstream ifs;
//     ifs.open(filename.c_str());

//     int p, m, n;

//     ifs >> p >> m >> n;

//     PaxList H;
//     H.head = NULL;
//    // H.tail = NULL;

//     Passenger ***ans = arr(p, m, n);

//     for (int i = 0; i < p; ++i) {
//         for (int j = 0; j < m; ++j) {
//             for (int k = 0; k < n; ++k) {
//                 ifs >> ans[i][j][k].age;
//                 ifs >> ans[i][j][k].date;
//                 ifs >> ans[i][j][k].weight;
//             }
//         }
//     }

//     Passenger* K = to1DArr(ans, p, m, n);

//     sort(K, K+(p*m*n), cmp);

//     for (int i = 0; i < p*m*n; ++i) {
//         addtail(H, K[i]);
//     }
//     return H;
//     ifs.close();
// }
// int countplayers(Plist list){
//     int res = 0;
//     PNode *tmp = list.head;
//     while (tmp!=NULL){
//         string month;
//         int day;
//         int year;
//         int k = 0;
//         string arr[100];
//         stringstream ss(tmp->p.NBAdebut);
//         string word;
//         while (ss>>word){
//             arr[k++]=word;
//         }
//         month = arr[0];
//         day = stoi(arr[1]);
//         year = stoi(arr[2]);
//         cout<<month<<endl;
//         if (month == "December"||month=="November"){
//             if (//year>=2020 && 
//                 tmp->p.position == "SG"){
//                 res++;
//             }
//         }
//         tmp = tmp->next;
//     }
//     return res;
// }
int main(){
    inf("NBA.csv");
    for (auto x:vv){
        // cout<<x.born.day<<" "<<x.born.month<<" "<<x.born.year<<endl;
        cout<<x.debut.day<<" "<<x.debut.month<<" "<<x.debut.year<<endl;
    }
    // ifstream fin;
    // ofstream fout;
    // int p,m,n;
    // Passenger ***in = readfile("passenger.txt",p,m,n);
    // print3d(in,p,m,n);
    // readfile("fileinput.txt");
    //display(createlist(p));
    // cout<<countplayers(createlist(p));
    // inpfile("fileinput.txt");
    // writeScores(liststudent,"fileout.txt");
    // Node *head = NULL;
    // for (student c:liststudent){
    //     cout<<c.id<<" "<<c.name<<" "<<c.math<<" "<<c.literature<<" "<<c.physics<<" "<<c.chemistry<<" "<<c.biology<<" "<<c.history<<" "<<c.geography<<" "<<c.civicEducation<<" "<<c.naturalScience<<" "<<c.socialScience<<" "<<c.foreignLanguage<<" "<<c.note<<" "<<c.tinh<<endl;
    // }
    // for ()
    
    // for (Player t: p){
    //     cout<<t.born<<" "<<t.earning<<" "<<t.height<<" "<<t.name<<" "<<t.NBAdebut<<" "<<t.pick<<" "<<t.position<<" "<<t.team<<" "<<t.weight<<" "<<t.year<<endl;
    //     // if (t.year==0||t.pick==0 || t.height==0 || t.weight==0 || t.earning==0){
    //     //     cout<<" ";
    //     // }
    //     // if (strcpy(t.born,"0")==0 || strcpy(t.NBAdebut,"0")==0 || strcpy(t.name,"0")==0 || strcpy(t.team,"0")==0 || strcpy(t.position,"0")==0){
    //     //     cout<<" ";
    //     // }
    // }
    // Car res[200];
    // int n(0);
    // Player phoi[200];
    // fin.open("infile.txt",ios::in);
    // fout.open("outfile.txt",ios::out);
    // string token;
    // while (getline(fin,token,',')){
    //     strcpy(phoi[n].name,token.c_str());
    //     getline(fin,token,',');
    //     phoi[n].numAssists= stoi(token);
    //     getline(fin,token,'\n');
    //     phoi[n].numGoals=stoi(token);
    //     n++;
    // }
    // for (int i(0);i<n;i++){
    //     fout<<phoi[i].name<<' '<<phoi[i].numAssists<<" "<<phoi[i].numGoals<<endl;
    // }
    // string token;
    // while (fin>>res[n].carMake>>res[n].carModel>>res[n].yearModel>>res[n].cost>>res[n].quantity){
    //     n++;
    // }
    // //Xóa xe
    // char xoa[200];
    // cin.getline(xoa,200);
    // int pos;
    // for (int i(0);i<n;i++){
    //     if (strcmp(res[i].carModel,xoa)==0){
    //         pos=i;
    //     }
    // }
    // for (int i=pos;i<n-1;i++){
    //     res[i]=res[i+1];
    //     n--;
    // }
    // for (int i(0);i<n;i++){
    //     fout<<res[i].carMake<<' '<<res[i].carModel<<' '<<res[i].yearModel<<' '<<res[i].cost<<' '<<res[i].quantity<<endl;
    // }
    // for (int i(0);i<n;i++){
    //     fout<<res[i].carMake<<' '<<res[i].carModel<<' '<<res[i].cost<<' '<<res[i].quantity<<' '<<res[i].yearModel<<endl;
    // }
    //Mua xe
    // char xe[200];
    // cin.getline(xe,200);
    // int soluong;
    // cin>>soluong;
    // for (int i(0);i<n;i++){
    //     if (strcmp(xe,res[i].carModel)==0){
    //         if (res[i].quantity<soluong){
    //             cout<<"DCMM";
    //         }
    //         else {
    //             res[i].quantity-=soluong;
    //         }
    //     }
    // }
    // for (int i(0);i<n;i++){
    //     fout<<res[i].carMake<<' '<<res[i].carModel<<' '<<res[i].yearModel<<' '<<res[i].cost<<' '<<res[i].quantity<<endl;
    // }
    // while (getline(fin,token,',')){
    //     strcpy(res[n].carMake,token.c_str());
    //     getline(fin,token,',');
    //     strcpy(res[n].carModel,token.c_str());
    //     getline(fin,token,',');
    //     res[n].yearModel= stoi(token);
    //     getline(fin,token,',');
    //     res[n].quantity = stoi(token);
    //     getline(fin,token,'\n');
    //     res[n].cost = stoi(token);
    //     n++;
    // }
    // for (int i(0);i<n;i++){
    //     fout<<res[i].carMake<<" "<<res[i].carModel<<" "<<res[i].yearModel<<" "<<res[i].quantity<<" "<<res[i].cost<<endl;
    // }
    // string filename = "input.txt";
    // input(filename);
    // char data[200];
    // char luumang[200][100];
    // int size(0);
    // char tieude[200];
    // fin.getline(tieude,200);
    // while (fin.getline(data,200,' ')){
    //     // data[strlen(data)-1]='\0';
    //     char *token = strtok(data," ");
    //     while (token!=NULL){
    //         strcpy(luumang[size],token);
    //         token = strtok(NULL," ");
    //         size++;
    //     }
    // }
    // fout<<tieude<<endl;
    // for (int i(0);i<size;i++){
    //     fout<<luumang[i]<<' ';
    // }
    //fout.open("output.txt",ios::out);
    //input(res,fin);
    // fin.open("input.txt",ios::in);
    // fout.open("output.txt",ios::out);
    // char s[100];
    // int size(0);
    // fin.getline(s,100);
    // char tmp[100];
    // for (int i(0);i<strlen(s);i++){
    //     if (isalpha(s[i])==0&&s[i]!=' '){
    //         s[i]=' ';
    //     }
    // }
    // char *token = strtok(s," ");
    // char luumang[100][100];
    // while (token!=NULL){
    //     strcpy(luumang[size],token);
    //     token = strtok(NULL," ");
    //     size++;
    // }
    // // for (int i(0);i<size;i++){
    // //     cout<<luumang[i]<<" ";
    // // }
    // int xuathien[size]={0};
    // for (int i(0);i<size;i++){
    //     int count(1);
    //     if (xuathien[i]==0){
    //         // int count=1;
    //         for (int j=i+1;j<size;j++){
    //             if (strcmp(luumang[i],luumang[j])==0){
    //                 count++;
    //                 xuathien[j]=1;
    //             }
    //         }
    //         fout<<luumang[i]<<" "<<count<<endl;
    //     }
    // }
    // while (fin.getline(s,100)){
    //     for (int i(0);i<strlen(s);i++){
    //         if (isalpha(s[i])) count++;
    //     }
    // }
    // fout<<count;
    // string s;
    // getline(cin,s);
    // fout<<s;
    // fin.open("input.txt",ios::in);
    // fout.open("output.txt",ios::out);
    // if (fin.is_open()==0) {
    //     cout<<"cannot open file"<<endl;
    //     return 1;
    // }
    // char luumang[100][100];
    // int size(0);
    // string arr[100];
    // char s[100];
    // int kq(0);
    // while (fin.getline(s,100)){
    //     for (int i(1);i<strlen(s);i++){
    //         if (i==strlen(s)-1) {
    //             kq++;
    //             break;
    //         }
    //         if (s[i]==' '&&isalpha(s[i-1])){
    //             kq++;
    //         }
    //     }
    // }
    // fout<<kq;
}