#include <iostream>
#include <fstream>
#include <cstring>
#include <string.h>
using namespace std;
struct dob {
    int day,month,year;
};
void input (dob &a, ifstream &in){
    in>>a.day>>a.month>>a.year;
}
void output (dob a,ofstream &out){
    out<<a.day<<a.month<<a.year;
}
void age (dob a,ofstream &out){
    //16/11/2024
    if (a.day==16 && a.month==11){
        out<<2024-a.year<<" years"<<"0 month"<<"0 days"; // sinh nhật trùng ngày có sẵn
    }
    else if (a.day>=16&&a.month<=11){
        out<<2024-a.year<<"years"<<11-a.month<<"months"<<a.day-16<<"days"; // sinh nhật trước 16/11/2024 và ngày sinh >=16
    }
    else if (a.day<16&&a.month<=11){
        out<<2024-a.year<<"years"<<11-a.month<<"months"<<a.day<<"days"; // sinh nhật trước 16/11/2024 ngày sinh <16
    }
    else if (a.month>11){
        out<<2024-a.year-1<<"years"<<"11 months"<<"16 days";
    }
}
int main(){
    // ifstream in;
    // ofstream out;
    // dob a;
    // in.open("inputstd.txt",ios::in);
    // out.open("outputstd.txt",ios::out);
    // char name[100];
    //  long long id;
    //  double gpa;
    //  char address[100];
    //  in>>id;
    //  in.ignore();
    //  in.getline(name,100);
    //  in>>gpa;
    //  in.ignore();
    //  in.getline(address,100);
    //  input(a,in);
    //  output(a,out);
    // char *token = strtok(name," ");
    // char luuchu[100][100];
    // int n=0;
    // while (token!=NULL){
    //     strcpy(luuchu[n],token);
    //     n++;
    //     token=strtok(NULL," ");
    // }
    // out<<luuchu[0]<<" "<<luuchu[n-1]<<endl;;
    // age(a,out);
    // out<<id<<" "<<name<<" "<<gpa<<" "<<address<<" "<<dob;

}