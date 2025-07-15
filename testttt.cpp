#include <iostream>
#include <algorithm>
#include <vector>
#include <map>
#include <bits/stdc++.h>
using namespace std;
// void inputarray (int *&arr, int &n){
//     cin>>n;
//     arr = new int[n];
//     for (int i(0);i<n;i++){
//         cin>>arr[i];
//     }
// }
// void print (int *arr,int n){
//     for (int i(0);i<n;i++){
//         cout<<arr[i]<<" ";
//     }
// }
// void merge2Arrays (int* a , int* b , int na , int nb , int & nc ){
//     inputarray(a,na);
//     inputarray(b,nb);
//     nc = na+nb;
//     int *merge = new int [nc];
//     int m = 0,n=0,kq=0;
//     while (m<na && n<nb){
//         if (a[m]<=b[n]){
//             merge[kq]=a[m];
//             m++;
//             kq++;
//         }
//         else{
//             merge[kq]=b[n];
//             n++;
//             kq++;
//         }
//     }
//     while (m<na){
//         merge[kq]=a[m];
//         m++;
//         kq++;
//     }
//     while (n<nb){
//         merge[kq]=b[n];
//         n++;
//         kq++;
//     }
//     for (int i(0);i<nc;i++){
//         cout<<merge[i]<<' ';
//     }
// }
// PList create_list(vector<Player>&players){
//     PList list;
//     list.head = NULL;
//     for(int i=0;i<players.size();i++){
//         if(players[i].earn>500000
//         &&(players[i].team.size()>=2&&
//         (players[i].team.substr(players[i].team.size()-2)=="er"
//         ||players[i].team.substr(players[i].team.size()-3)=="ers"))){
//             PNode* moi=new PNode{players[i],NULL};
//             if(!list.head){
//                 list.head=moi;
//             }else{
//                 PNode* curr=list.head;
//                 while(curr->next!=NULL){
//                     curr=curr->next;
//                 }
//                 curr->next=moi;
//             }
//         }
//     }
//     return list;
// }

// #include <iostream>
// #include <fstream>
// #include <vector>
// #include<cstring>
// using namespace std;
struct Record{
    int num;
    string doi1;
    string doi2;
    int year;
};
struct Stadium {
    string name;
    int capacity;
    string city;
    string clubs;
    vector<int> renovations;
    Record recordAttendance;
    string address;
};
vector<Stadium> stadiums;
vector<string>split (string s,char delimiter){
    vector<string>tmp;
    string line="";
    for(char c: s){
        if(c == delimiter){
            tmp.push_back(line);
            line.clear();
        }else{
            line+=c;
        }
    }
    if(!line.empty()){
        tmp.push_back(line);
    }
    return tmp;
}
vector<int> parseRenovations(string reno) {
    vector<int> years;
    if (reno.empty()) {
        return years;
    }
    vector<string> splitLine = split(reno, ',');
    for (int i = 0; i < splitLine.size(); i++) {
        if (!splitLine[i].empty()) {
            years.push_back(stoi(splitLine[i]));
        }
    }
    return years;
}
Record parseRecordAttendance(string recordStr) {
    char* cstr = new char[recordStr.size() + 1];
    strcpy(cstr, recordStr.c_str());
    Record res;
    char* token = strtok(cstr, "()-,");
    while (token != nullptr) {
        
        res.num = atoi(token);
        token = strtok(nullptr, "()-,");
        if (token != nullptr) {
            res.doi1 = token;
        } else {
            res.doi1 = "-1";
        }
        token = strtok(nullptr, "()-,");
        if (token != nullptr) {
            res.doi2 = token;
        } else {
            res.doi2 = "-1";
        }
        token = strtok(nullptr, "()-,");
        if (token != nullptr) {
            res.year = atoi(token);
        } else {
            res.year = -1;
        }
        token = strtok(nullptr, "()-,");
    }
    delete[] cstr;
    return res;
}
vector<Stadium> readFILE(const string &filename) {
    ifstream in(filename);
    
    if (!in.is_open()) {
        cerr << "Không thể mở file: " << filename << endl;
        return stadiums;
    }
    string header;
    getline(in, header);
    string line;
    while (getline(in, line)) {
        vector<string> splitLine = split(line, ';');
        if (splitLine.size() < 7) {
            cerr << "Dòng không hợp lệ: " << line << endl;
            continue;
        }

        Stadium tmp;
        if (splitLine[0].empty()) {
            tmp.name = "-1";
        } else {
            tmp.name = splitLine[0];
        }
        if (splitLine[1].empty()) {
            tmp.capacity = -1;
        } else {
            tmp.capacity = stoi(splitLine[1]);
        }

        if (splitLine[2].empty()) {
            tmp.city = "-1";
        } else {
            tmp.city = splitLine[2];
        }

        if (splitLine[3].empty()) {
            tmp.clubs = "-1";
        } else {
            tmp.clubs = splitLine[3];
        }
        tmp.renovations = parseRenovations(splitLine[4]);
        if (splitLine[5].empty()) {
            tmp.recordAttendance ={-1,"-1","-1",-1};
        } else {
            tmp.recordAttendance = parseRecordAttendance(splitLine[5]);
        }
        if (splitLine[6].empty()) {
            tmp.address = "-1";
        } else {
            tmp.address = splitLine[6];
        }
        stadiums.push_back(tmp);
    }
    in.close();
    return stadiums;
}
struct PNode{
    Stadium val;
    PNode *next;
};
struct PList{
    PNode *head;
};
PList create_list(vector<Stadium>&stadiums){
    PList list;
    list.head = NULL;
    for(int i=0;i<stadiums.size();i++){
        PNode* moi=new PNode{stadiums[i],NULL};
        if(!list.head){
            list.head=moi;
        }else{
            PNode* curr=list.head;
            while(curr->next!=NULL){
                curr=curr->next;
            }
            curr->next=moi;  
        }
    }
    return list;
}
void Print(PList& list1) {
    PNode* list=list1.head;
    while(list) {
        cout << "Stadium Name: " << list->val.name << endl;
        cout << "Capacity: " << list->val.capacity << endl;
        cout << "City: " << list->val.city << endl;
        cout << "Clubs: " << list->val.clubs << endl;
        cout << "Renovations: ";
        if (list->val.renovations.empty()) {
            cout << "None";
        } else {
            for (int j = 0; j < list->val.renovations.size(); j++) {
                cout << list->val.renovations[j];
                if (j != list->val.renovations.size() - 1) {
                    cout << ", ";
                }
            }
        }
        cout << endl;
        cout << "Record Attendance: " << list->val.recordAttendance.num << " " << list->val.recordAttendance.doi1
             << " " << list->val.recordAttendance.doi2 << " " << list->val.recordAttendance.year << endl;
        cout << "Address: " << list->val.address << endl;
        
        cout << "----------------------------------------" << endl;
        list=list->next;
    }
}
void searchByName(PList &list,const string& name) {
    PNode* temp = list.head;
    while (temp != nullptr) {
        if (temp->val.name == name) {
            cout << "Tìm thấy sân: " << temp->val.name << endl;
            cout << "Sức chứa: " << temp->val.capacity << endl;
            cout << "Thành phố: " << temp->val.city << endl;
            cout << "Câu lạc bộ: " << temp->val.clubs << endl;
            cout << "Cải tạo: "<<" ";
            if(temp->val.renovations.empty()){
                cout<<"-1";
            }else{
                for(int i=0;i<temp->val.renovations.size();i++){
                    cout<<temp->val.renovations[i];
                    if (i != temp->val.renovations.size() - 1) {
                        cout << ", ";
                    }
                }
            }
            cout<<endl;
            cout << "Sức chứa cao nhất: " << temp->val.recordAttendance.num << endl;
            cout << "Địa chỉ: " << temp->val.address << endl;
            return;
        }
        temp = temp->next;
    }
    cout << "Không tìm thấy sân với tên: " << name << endl;
}

int main(){
    int na;
    int nb;
    int *arr,*b;
    int nc;
    // merge2Arrays(arr,b,na,nb,nc);
    // int n;
    // cin>>n;
    // vector <int>nums;
    // map <int,int> mp;
    // int arr[n];
    // for (int i(0);i<n;i++){
    //     cin>>arr[i];
    // }
    // for (int i(0);i<n;i++){
    //     mp[arr[i]]++;
    // }
   
  
    // for (auto x:mp){
    //     nums.push_back(x.second);
    // }
    
    // bool ok=true;
    // int tmp = nums[0];
    // for (int i(1);i<nums.size();i++){
    //     if (nums[i ]==nums[i-1]){
    //         ok=false;
    //         break;
    //     }
    //     else {
            
    //     }
    // }
    // if (ok )cout<<1;
    // else cout<<0;
}