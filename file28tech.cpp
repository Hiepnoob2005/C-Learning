#include <iostream>
#include <fstream>
#include <cstring>
#include <vector>
#include <sstream>
using namespace std;
//ifstream: Đọc file (Tương tự cin)
//ostream: Ghi file (cout) và tạo mới
//fstream: cả đọc và ghi
//namhv@xyz.edu.vn
//hoangvannam22122002
string email (string ten ){
    stringstream ss(ten);
    vector <string> v;
    string temp;
    while (ss>>temp){
        v.push_back(temp);
    }
    string res="";
    // for (char x:taoemail){
    //     x=tolower[x];
    // }
    for (char x:v.back()){
        res+=tolower(x);
    }
    for (int i(0);i<v.size()-1;i++){
        res+=tolower(v[i][0]);
    }
    res+="@xyz.edu.vn";
    return res;
}
string matkhau (string &ten, string ns){
    string res="";
    for (char x:ten){
        res+=tolower(x);
    }
    for (char x:ns){
        if (x!='/'){
            res+=x;
        }
    }
    return res;
}
int main(){
    ifstream fIn;
    ofstream fout;
    // fIn.open("fileinput.txt",ios::in );
    // fout.open("fileoutput.txt",ios::out);
    fIn.open("Sinhvien.txt",ios::in);
    fout.open("Email.txt",ios::out);
    vector <string> res;
    string s;
    while (getline(fIn,s)){
        res.push_back(s);
    }
    for (string a:res ){
        stringstream ss1(a);
        string token;
        string ten="";
        string ns="";
        while (ss1>>token){
            if (isdigit(token[0])==false){
                ten+=token;
                
            }

            else
            ns=token;
        }
        fout<<email(ten)<<" "<<matkhau(ten,ns)<<endl;;

    }
    // int n; fIn>>n;
    // int arr[n];
    // for (int i(0);i<n;i++){
    //     fIn>>arr[i];
    // }
    // for (int i(0);i<n;i++){
    //     cout<<arr[i]<<" ";
    // }
    // int n; fIn>>n;
    // fout<<n<<endl;
    // int arr[n];
    // for (int i(0);i<n;i++){
    //     int x; fIn>>x;
    //     fout<<x<<" ";
    // }




    fout.close();
    fIn.close();
    // if (fIn.is_open()){
    //     cout<<"Co input";
    // }
    // else {k
    //     cout<<"no input";
    // }
    //5 loại mode:
    //ios::in: Đọc file (không khai báo mode thì sẽ mặc định là cái này)
    //ios::out: Ghi file
    //ios::binary: Mở kiểu nhị phân
    //ios::app: Mở file lên để ghi, ghi vào cuối file
    //ios::ate: Đặt vị trí của con trỏ file vào cuối file, nếu mode không được bật thì vị trí con trỏ sẽ là đầu file
    //ios::trunc: Mở file để đọc, những nội dung trước đó trong file sẽ bị mất hết trước ghi nội dung mới



}