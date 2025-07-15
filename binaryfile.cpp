// #include <iostream>
// #include <fstream>
// using namespace std;
// int main(){
//     ifstream in; //cin
//     ofstream out; // cout
//     out.open("test.bin",ios::binary);
//     int n = 3;
//     float arr[n]={1.1,1.2,1.4};
//     out.write((char*)&n,sizeof(int)); // ghi vào 1 file
//     out.write((char*)&arr,sizeof(float)*n);
//     out.close();
//     in.open("test.bin",ios::binary);
//     int read_n;
//     in.read((char*)&read_n,sizeof(int));
//     float arrnum[read_n];
//     in.read((char*)&arrnum,sizeof(float)*read_n);
//     for (int i(0);i<read_n;i++){
//         cout<<arrnum[i]<<" ";
//     }
//     cout<<read_n;
// }
#include <iostream>
#include <fstream>
#include <cstring>
#include <string.h>
#include <string>
using namespace std;
struct Player {
    char name[100];
    int numAssists, numGoals;
};
int main(){
    ifstream fin;
    ofstream fout;
    // Car res[200];
    int n(0);
    Player phoi[200];
    fin.open("input.txt",ios::in);
    fout.open("output.txt",ios::out);
    string token;
    //vector <Player> v;
    while (getline(fin,token,',')){
        strcpy(phoi[n].name,token.c_str());
        getline(fin,token,',');
        phoi[n].numAssists= stoi(token);
        getline(fin,token,'\n');
        phoi[n].numGoals=stoi(token);
        //v.push_back(phoi);
        n++;
    }
    for (int i(0);i<n;i++){
        fout<<phoi[i].name<<" "<<phoi[i].numAssists<<" "<<phoi[i].numGoals<<endl;
    }

}