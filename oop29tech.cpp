#include <iostream>
#include <bits/stdc++.h>
using namespace std;
class Sinhvien {
    private:
    string ten;
    string lop,ngaysinh;
    double gpa;
    public:
    // Sinhvien()
    // Sinhvien(string name,string Lop,string ngay,double diem){
    //     ten = name;
    //     lop = Lop;
    //     ngaysinh = ngay;
    //     gpa = diem;        
    // }
    Sinhvien(string ten,string lop,string ngaysinh, double gpa){
        this ->ten = ten;
        this ->lop = lop;
        this ->ngaysinh = ngaysinh;
        this ->gpa = gpa;
    }
    ~Sinhvien(){
        cout<<"Doi tuong bi huy";
    } // destructor
    void nhap();
    void xuat();
    string getname();
    void setname(string newname);
};
string Sinhvien::getname(){
    return ten;
}
void Sinhvien::setname(string newname){
    ten  = newname;
}
void Sinhvien::nhap(){
    getline(cin,ten);
    cin>>ngaysinh>>lop>>gpa;
}
void Sinhvien::xuat(){
    cout<<ten<<" "<<" "<<ngaysinh<<" "<<lop<<" "<<gpa;
}
// class Account {
//     private:
//     string username,password;
//     public:
    
//     void 
// };
class Sv {
    private:
    string name,sinh;
    double diem1,diem2,diem3;
    static string tentruong;
    public:
    void nhap();
    void settruong(string truongmoi);
    void xuat();
    string gettruong();
    friend void in(Sv x);
    friend istream& operator >> (istream &in, Sv &x){
        getline(in,x.name);
        in>>x.sinh>>x.diem1>>x.diem2>>x.diem3;
        return in;
    }
    friend ostream& operator << (ostream &out,Sv x){
        out<<x.name<<" ";
        return out;
    }
    bool operator < (Sv khac){
        return this->diem1 < khac.diem1;
    }
    Sv operator + (Sv khac){
        Sv moi;
        moi.name = "ac";
        moi.sinh = "1/1/2025";
        moi.diem1 = this->diem1 + khac.diem1;
        moi.diem2 = this->diem2 + khac.diem2;
        moi.diem3 = 0;
        return moi;
    }
    friend Sv operator + (Sv a,Sv b){
        Sv moi;
        moi.name = "ac";
        moi.sinh = "1/1/2025";
        moi.diem1 = a.diem1 + b.diem1;
        moi.diem2 = a.diem2 + b.diem2;
        moi.diem3 = 0;
        return moi;
    }
};
string Sv::tentruong = "us"; 
string Sv::gettruong(){
    return tentruong;
}
void Sv::settruong(string truongmoi){
    tentruong = truongmoi;
}
void Sv::nhap(){
    getline(cin,this->name);
    cin>>this->sinh>>this->diem1>>this->diem2>>this->diem3;
}
void Sv::xuat(){
    cout<<this->name<<" "<<this->sinh<<" "<<this->diem1<<" "<<this->diem2<<" "<<this->diem3;
}
void in(Sv x){
    cout<<x.name<<" "<<x.sinh<<" "<<x.diem1<<" "<<x.diem2<<" "<<x.diem3;
}
//enscapsulation: private public đóng gói
//
class bai3 {
    private:
    static string masv;
    string ten,nam,lop;
    double gpa;
    public:
    // bai3()
    void nhap();
    void xuat();
    void chuanhoa();
    void chuanhoaten();
};
string bai3::masv = "SV001";
void bai3::nhap(){
    getline(cin,ten);
    getline(cin,lop);
    cin>>nam>>gpa;
}
void bai3::chuanhoa(){
    if (this->nam[2]!='/'){
        this->nam = "0"+this->nam;
    }
    if (this->nam[3]!='0'){
        this->nam.insert(3,"0");
    }
}
void bai3::xuat(){
    cout<<this->masv<<" "<<this->ten<<" "<<this->lop<<" "<<this->nam<<" "<<this->gpa;
}
void bai3::chuanhoaten(){
    stringstream ss(this->ten);
    string word;
    string tmp = "";
    while (ss>>word){
        if (word[0]>='a' && word[0]<='z'){
            word[0]= (char)(word[0]-32);
        }
        for (int i=1;i<word.size();i++){
            if (word[i]>='A' && word[i]<='Z'){
                word[i]=(char)(word[i]+32);
            }
        }
        tmp+=word+" ";
    }
    if (!tmp.empty()) tmp.pop_back();
    this->ten = tmp;
}
class b6 {
    private:
    double width;
    double height;
    string color;
    public:
    b6(){

    }
    b6(double width,double height,string color){
        this->width = width;
        this ->height = height;
        this->color = color;
    }
    void nhap();
    // void xuat();
    double getwidth();
    void setwidth(double width);
    double getheight();
    void setheight(double height);
    string getcolor();
    void setcolor(string color);
    double findarea();
    double findchuvi();
};
void b6::nhap(){
    cin>>width>>height>>color;
}
double b6::getwidth(){
    return this->width;
}
void b6::setwidth(double width){
    this->width = width;
}
double b6::getheight(){
    return this->height;
}
void b6::setheight(double height){
    this->height = height;
}
string b6::getcolor(){
    return this->color;
}
void b6::setcolor(string color){
    this->color = color;
}
double b6::findarea(){
    return this->height*this->width;
}
double b6::findchuvi(){
    return (this->height+this->width)*2;
}
class b9 {
    private:
    string mangach;
    string ten;
    int luong;
    public:
    void nhap();
    void salary();
};
void b9::nhap(){
    getline(cin,this->mangach);
    getline(cin,this->ten);
    cin>>luong;
}
void b9::salary(){
    string chucvu = "";
    for (int i=0;i<mangach.size();i++){
        chucvu+=mangach[i];
        if (chucvu.size()==2) break;
    }
    string bac = "";
    for (int i=2;i<mangach.size();i++){
        bac+=mangach[i];
    }
    int level = stoi(bac);
    int luongres = level * this->luong;
    if (chucvu=="HT"){
        luongres+=2000000;
    } 
    else if (chucvu=="HP"){
        luongres+=900000;
    }
    else luongres+=500000;
    cout<<this->mangach<<" "<<this->ten<<" "<<level<<" "<<luongres;
}
class b12{
    private:
    string ten;
    string khuvuc;
    double toan,ly,hoa;
    public:
    void nhap();
    void xuat();
};
void b12::nhap(){
    getline(cin,this->khuvuc);
    getline(cin,this->ten);
    cin>>this->toan>>this->ly>>this->hoa;
}
void b12::xuat(){
    double tongdiem = this->toan+this->ly+this->hoa;
    if (this->khuvuc.find("KV1")!= string::npos) tongdiem+=0.5;
    else if (this->khuvuc.find("KV2")!=string::npos) tongdiem+=1;
    else if (this->khuvuc.find("KV3")!=string::npos)tongdiem+=2.5;
    int route;
    if (this->khuvuc.find("KV1")!=string::npos) route = 1;
    else if (this->khuvuc.find("KV2")!=string::npos) route = 2;
    else route = 3;
    string res;
    if (tongdiem>=24) res = "Dat";
    else res = "truot";
    cout<<this->khuvuc<<" "<<this->ten<<" "<<route<<" "<<tongdiem<<" "<<res;
}
class b22 {
    private:
    string masv,ten,lop,born;
    double gpa;
    public:
    b22(){
        masv = ten = lop = born = "";
        gpa = 0;
    }
    b22(int stt,string mssv,string ten,string lop,string born,double gpa){
        mssv = "SV";
        if (stt<10) mssv = mssv+"00"+to_string(stt);
        else if (stt<100) mssv = mssv+"0"+to_string(stt);
        else mssv+=to_string(stt);
        this->ten = ten;
        this->lop = lop;
        this->born = born;
        this->gpa = gpa;
    }
    void nhap();
    void xuat();
    void setmssv(string mssv);
};
void b22::nhap(){
    // cin.ignore();
    getline(cin,ten);
    getline(cin,lop);
    getline(cin,born);
    cin>>gpa;
}
void b22::setmssv(string mssv){
    this->masv = mssv;
}
void b22::xuat(){
    cout<<this->masv<<" "<<this->ten<<" "<<this->lop<<" "<<this->born<<" "<<this->gpa<<endl;
}
class b27 {
    private:
    string username,password,ten,intime,outtime;
    public:
    friend istream& operator >> (istream &in,b27 &a);
    friend ostream& operator << (ostream &out,b27 a);
    bool operator < (b27 other){
        if (this->playtime() != other.playtime()){
            return this->playtime()>other.playtime();
        }
        return this -> username < other.username;
    }
    int playtime (){
        int h1 = stoi(intime.substr(0,2));
        int m1 = stoi(intime.substr(3,2));
        int h2 = stoi(outtime.substr(0,2));
        int m2 = stoi(outtime.substr(3,2));
        return h2*60+m2 - (h1*60+m1);
    }
    string giochoi(){
        string res = "";
        res += to_string(playtime()/60);
        res += "gio";
        res +=to_string(playtime()%60);
        res+="phut";
        return res;
    }
};
istream &operator >> (istream &in,b27 &a){
    getline(in,a.username);
    getline(in,a.password);
    getline(in,a.ten);
    getline(in,a.intime);
    getline(in,a.outtime);
    return in;
}
ostream &operator << (ostream &out,b27 a){
    out<<a.username<<" "<<a.password<<" "<<a.ten<<" "<<a.giochoi();
    return out;
}
//Kế thừa(inheritance)
class person {
    private:
    string ten,diachi;
    public:
    person(){
        cout<<"ham tao cua lop cha";
    }

    string getten(){
        return ten;
    }
    string getdiachi(){
        return diachi;
    }
    void setten(string ten){
        this ->ten = ten;
    }
    void setdiachi(string diachi){
        this->diachi = diachi;
    }
    void inthongtin(){
        cout<<ten<<" "<<diachi;
    }
    ~person(){
        cout<<"Ham huy của lớp cha sau hàm hủy của lớp con khi gọi";
    }
};
class Student : public person{
    private:
    double gpa;
    public:
    //function overriding != function loading
    void inthongtin(){
        person::inthongtin();
        cout<<gpa<<" ";
        // cout<<ten<<" "<<diachi<<endl; không dc
    }
    //Nếu ko có inthongtin của lớp con student thì khi gọi sẽ ra inthongtin của lớp cha person

    double getgpa(){
        return gpa;
    }
    void setgpa(double gpa){
        this->gpa = gpa;
    }
    ~Student(){
        cout<<"Hàm hủy của lớp  con trước hàm hủy của lớp cha";
    }
};
class Employee : public person {
    private:
    double salary;
    public:
    double getsalary(){
        return salary;
    }
    void setsalary(double salary){
        this->salary = salary;
    }
};
//protected thì ko truy cập từ bên ngoài dc nói cahcs khác ko dùng dc a.
class Account {
    private:
    string username,password;
    public:
    Account(){

    }
    Account(string username,string password){
        this->username = username;
        this->password = password;
    }
    string getusername() {
        return username;
    }
    void setusername(string username){
        this->username = username;
    }
    string getpassword(){
        return password;
    }
    void setpassword(string password){
        this->password = password;
    }
    ~Account(){

    }
};
class Date {
    private:
    int day,month,year;
    public:
    Date(){

    }
    Date(int day,int month,int year){
        this->day = day;
        this->month = month;
        this->year = year;
    }
    int getday(){
        return day;
    }
    void setday(int day){
        this->day = day;
    }
    int getmonth(){
        return month;
    }
    void setmonth(int month){
        this->month = month;
    }
    int getyear(){
        return year;
    }
    void setyear(int year){
        this->year = year;
    }
    ~Date(){

    }
};
class Person1 {
    private:
    string name,address;
    int age;
    Date birth;
    public:
    Person1(string name,string address,int age,Date birth){
        this->name = name;
        this->address = address;
        this->age = age;
        this->birth = birth;
    }
    string getten(){
        return name;
    }
    string getaddress(){
        return address;
    }
};
class Student1: public Person1 {
    private:
    string email,emailpassword,lop,id;
    double gpa;
    Account acc;
    public:
    // Student1(){

    // }
    Student1(string name,string address,int age,Date birth,double gpa,string id,string lop): Person1(name,address,age,birth){
        this->gpa = gpa;
        this->id = id;
        this->lop = lop;
    }
    void setemail(){

    }
    void setpassword(){
        
    }
};
//da hinh (polymorphism)
//protected: dam bao tinh dong goi va cac lop con co the dung dc thuoc tinh cua lop cha
class Hinh {
    protected:
    int cao,rong;
    public:
    void setvalue(int a,int b){
        cao = a;
        rong = b;
    }
    virtual int getarea(){
        return 0;
        //nếu muốn con trỏ Hinh*ptr1 và ptr2 truy cập dc vào phương thức của lớp con thì dùng virtual
    }
};
class Dientichhcn: public Hinh{
    // private:
    // int area;
    public:
    int getarea(){
        return cao*rong;
    }
}
class tamgiac: public Hinh {
    public:
    int getarea(){
        return cao*rong/2;
    }
}
int main(){
    Dientichhcn a;
    tamgiac b;
    Hinh* ptr1 = &a;
    Hinh* ptr2 = &b;
    ptr1->setvalue(100,200);
    //ptr chir truy cap dc nhung phuong thuc cua lop cha la Hinh chu ko truy cap dc phuong thuc cua lop con la a va b
    ptr2->setvalue(50,100);
    // int n;
    // cin>>n;
    // cin.ignore();
    // for (int i=1;i<=n;i++){
    //     b22 a;
    //     a.nhap();
    //     a.setmssv("SV00"+to_string(i));
    //     a.xuat();
    //     cin.ignore();
    // }
    // bai3 x;
    // x.nhap();
    // x.chuanhoaten();
    // x.chuanhoa();
    // x.xuat();
    // x.chuanhoa();
    // x.xuat();
    // b6 a;
    // a.nhap();
    // cout<<a.findarea()<<" "<<a.findchuvi()<<" "<<a.getcolor();
    // b9 a;
    // a.nhap();
    // a.salary();
    // b12 a;
    // a.nhap();
    // a.xuat();
}