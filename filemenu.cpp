#include <iostream>
#include <fstream>
#include <cstring>
#include <vector>
#include <sstream>
#include <string.h>
#include <string>
using namespace std;
struct Player{
    char name[200];
    int assists,goal;
};
Player p[200];
int n=0;
void input(const string &filename){
    ifstream input(filename);
    string token;
    while (getline(input,token,',')){
        strcpy(p[n].name,token.c_str());
        getline(input,token,',');
        p[n].assists=stoi(token);
        getline(input,token,'\n');
        p[n].goal = stoi(token);
        n++;
    }
    input.close();
}
void display(){
    for (int i(0);i<n;i++){
        cout<<p[i].name<<" "<<p[i].assists<<" "<<p[i].goal<<endl;
    }
}
void add(){
    Player dubi;
    cin>>dubi.name>>dubi.assists>>dubi.goal;
}
int main(){
    ifstream fin;
    string filename="infile.txt";
    ofstream fout;
    fin.open("infile.txt",ios::in);
    fout.open("outfile.txt",ios::out);
    input(filename);
    display();
    // int n(0);    
    // string token;
    // while (getline(fin,token,',')){
    //     strcpy(p[n].name,token.c_str());
    //     getline(fin,token,',');
    //     p[n].assists=stoi(token);
    //     getline(fin,token,'\n');
    //     p[n].goal = stoi(token);
    //     n++;
    // }
    // // input(filename);
    // for (int i(0);i<n;i++){
    //     fout<<p[i].name<<' '<<p[i].assists<<" "<<p[i].goal<<endl;
    // } 
}                                                                                                                   