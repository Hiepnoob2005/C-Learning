#include <bits/stdc++.h>
using namespace std;
class diem
{
private:
    int x, y;

public:
    void khoitao();
    void khoitao(int x = 0, int y = 0);
    void xuat();
    diem(int x, int y) : x(x), y(y) {};
    bool checktrung(diem p);
    int kc(diem u);
    int chuvi(diem u, diem v);
};
void diem::xuat()
{
    cout << this->x << " " << this->y;
}
int diem::kc(diem u)
{
    return sqrt(pow(x - u.x, 2) + pow(y - u.y, 2));
}
int diem::chuvi(diem u, diem v)
{
    return this->kc(u) + u.kc(v) + v.kc(*this);
}
void diem::khoitao(int x, int y)
{
    this->x = x;
    this->y = y;
}
void diem::khoitao()
{
    x = 0;
    y = 0;
}
bool diem::checktrung(diem P)
{
    if (P.x == x && P.y == y)
        return true;
    return false;
}
class Mang1chieu
{
private:
    int n;
    int *a;

public:
    Mang1chieu(int n = 0);
    ~Mang1chieu();
    void Nhap();
    void Xuat();
};
Mang1chieu::~Mang1chieu()
{
    delete[] a;
    a = NULL;
}
Mang1chieu::Mang1chieu(int n)
{
    this->n = n;
    if (n == 0)
        a = NULL;
    else
    {
        a = new int[n];
    }
}
// class Diem2 {
//     private:

//     public:

//     Diem(Diem &u); // Hàm sao chép
//     };
// Diem::Diem(Diem &u){
//     x = u.x; y = u.y;
//     }
class matran
{
private:
    int m, n;
    int **a;

public:
    matran(int m = 0, int n = 0);
    ~matran();
    void xuat();
    void nhap();
};
class mang1D
{
private:
    int n;
    int *a;

public:
    mang1D(int n = 0);
    void nhap();
    void xuat();
    mang1D(mang1D &u);
};
mang1D::mang1D(int n)
{
    if (n == 0)
    {
        this->n = n;
        a = NULL;
    }
    else
    {
        this->n = n;
        a = new int[n];
    }
}
void mang1D::nhap()
{
    if (n == 0)
    {
        cin >> n;
        a = new int[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
    }
}
void mang1D::xuat()
{
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
}
mang1D::mang1D(mang1D &u)
{
    this->n = u.n;
    this->a = new int[n];
    for (int i = 0; i < n; i++)
    {
        this->a[i] = u.a[i];
    }
}
void matran::nhap()
{
    if (m > 0 && n > 0)
    {
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> a[i][j];
            }
        }
    }
    else
    {
        cin >> m >> n;
        a = new int *[m];
        for (int i = 0; i < m; i++)
        {
            a[i] = new int[n];
        }

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> a[i][j];
            }
        }
    }
}
matran::~matran()
{
    for (int i = 0; i < m; i++)
    {
        delete[] a[i];
    }
    delete[] a;
    a = NULL;
}
matran::matran(int m, int n)
{
    if (m > 0 && n > 0)
    {
        this->m = m;
        this->n = n;
        a = new int *[m];
        for (int i = 0; i < m; i++)
        {
            a[i] = new int[n];
        }
    }
    else
    {
        this->m = m;
        this->n = n;
        a = NULL;
    }
}
void matran::xuat()
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}
class Diem
{
private:
    double x, y;

public:
    void xuat();
    Diem(double x = 0, double y = 0) : x(x), y(y) {};
    Diem(Diem &u);
    double kc(Diem u);
    Diem dx();
};
Diem Diem::dx()
{
    this->x *= 1;
    this->y *= -1;
    return *this;
}
double Diem::kc(Diem u)
{
    return sqrt(pow(x - u.x, 2) + pow(y - u.y, 2));
}
Diem::Diem(Diem &u)
{
    cout << "ham thiet lap sao chep " << endl;
    this->x = u.x;
    this->y = u.y;
}
void Diem::xuat()
{
    cout << x << ", " << y << endl;
}
class SV
{
private:
    string ten;
    string masv;
    double diem;

public:
    void nhap();
    void xuat();
    SV(string ten = "", string masv = "", double diem = 0) : ten(ten), masv(masv), diem(diem) {};
    string getmasv();
};
string SV::getmasv()
{
    return masv;
}
void SV::nhap()
{
    getline(cin, ten);
    getline(cin, masv);
    cin >> diem;
}
void SV::xuat()
{
    cout << masv << " " << ten << " " << diem;
}
class Lop
{
private:
    SV *cl;
    const int spt;

public:
    Lop(int n) : spt(n)
    {
        cl = new SV[spt];
    }
    void nhap() const;
    void xuat() const;
    void findsv(string mssv) const; // Hàm thành phần hằng
};
void Lop::xuat() const
{
    for (int i = 0; i < spt; i++)
    {
        cl[i].xuat();
    }
}
void Lop::nhap() const
{
    for (int i = 0; i < spt; i++)
    {
        cl[i].nhap();
    }
}
void Lop::findsv(string mssv) const
{
    SV res;
    for (int i = 0; i < spt; i++)
    {
        if (cl[i].getmasv() == mssv)
        {
            res = cl[i];
            break;
        }
    }
    res.xuat();
}
class Tom
{
private:
    int secrettom;

public:
    Tom(int n = 0) : secrettom(n) {};
};
class Point
{
private:
    int x, y;

public:
    Point(int x = 0, int y = 0) : x(x), y(y) {};
    void nhap();
    void xuat();
};
class Tamgiac
{
private:
    Point A, B, C;

public:
    Tamgiac(Point AA, Point BB, Point CC) : A(AA), B(BB), C(CC) {};
    // void nhap();
    void xuat();
};
void Point::nhap()
{
    cin >> x >> y;
}
void Point::xuat()
{
    cout << x << " " << y;
}
void Tamgiac::xuat()
{
    A.xuat();
    B.xuat();
    C.xuat();
}
class sp
{
private:
    double a, b;

public:
    sp(double a = 0, double b = 0) : a(a), b(b) {};
    void xuat();
    sp operator+(sp u);
    void operator-();
    friend sp operator+(double d, sp u);
};
class mang1chieu
{
private:
    int n;
    int *a;

public:
    mang1chieu(int n = 0);
    void xuat();
    void nhap();
    ~mang1chieu();
    mang1chieu &operator=(mang1chieu &u); // phep gan
    mang1chieu(mang1chieu &u);            // phep sao chep
};
mang1chieu::mang1chieu(mang1chieu &u)
{
    cout << "phep sao chep" << endl;
    this->n = u.n;
    this->a = new int[n];
    for (int i = 0; i < n; i++)
    {
        this->a[i] = u.a[i];
    }
}
mang1chieu &mang1chieu::operator=(mang1chieu &u)
{
    cout << "phep gan" << endl;
    this->n = u.n;
    this->a = new int[n];
    for (int i = 0; i < n; i++)
    {
        this->a[i] = u.a[i];
    }
    return *this;
}
sp operator+(double d, sp u)
{
    sp res(d + u.a, u.b);
    return res;
}
void sp::operator-()
{
    this->a *= -1;
    this->b *= -1;
}
sp sp::operator+(sp u)
{
    sp res(this->a + u.a, this->b + u.b);
    return res;
}
class sp
{
private:
    double a, b;

public:
    sp(double a = 0, double b = 0) : a(a), b(b) {};
    operator double();
};

sp::operator double()
{
    return a;
} // chuyển đổi kiểu ép buộc
int main()
{
    diem p(1, 2);
    diem *p2 = &p;
    p2->xuat();
    mang1chieu m1;
    m1 = m;            // Phép gán
    mang1chieu m2 = m; // phep sao chép
}