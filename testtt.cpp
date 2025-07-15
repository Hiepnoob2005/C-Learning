// #include <cmath>
// #include <cstdio>
// #include <vector>
// #include <iostream>
// #include <algorithm>
// using namespace std;
// int sum1(int s){
//     int sum(0);
//     while (s){
//         sum+=s%10;
//         s/=10;
//     }
//     return sum;
// }
// void numberAnalysis (int n){
    
//     int sum(0);
//     int max1 =2000000000;
//     for (int i(1);i<=sqrt(n);i++){
//         if (n%i==0&&n/i>i){
//             sum+=sum1(i);
//             if (n/i!=i){
//                sum+=sum1(n/i);
//             }
//             if (sum<max1){
//             max1=sum;
//             cout<<i<<" "<<n/i;
//             }
            
//         }
//         sum=0;
//     }

    
// }

// int main() {
//     /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
  
//     int arr[100000]={1};
   
//     int sum(0);
//     for (int i(0);i<100000;i++){
//         for (int j(0);j<100000;j++){
//             sum+=arr[j];
//         }
//     }
//     cout<<sum;
//     // numberAnalysis(n);
//     return 0;
// }
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <cstring>
#include <stdlib.h>
#include <ctime>
#include <algorithm>

using namespace std;

struct Passenger {
    int age;
    string date; // fotmat: dd/mm/yy
    float weight;
};

struct PaxNode {
    Passenger data;
    PaxNode* next;
};

struct PaxList {
    PaxNode* head;
    PaxNode* tail;
};

Passenger*** create3DArr(int p, int m, int n) {
    Passenger*** ans = new Passenger**[p];
    for (int i = 0; i < p; ++i) {
        ans[i] = new Passenger*[m];
        for (int j = 0; j < m; ++j) {
            ans[i][j] = new Passenger[n];
        }
    }
    return ans;
}

Passenger*** readFile(string filename, int &p, int &m, int &n) {
    ifstream ifs;
    ifs.open(filename.c_str());

    ifs >> p >> m >> n;

    Passenger*** ans = create3DArr(p, m, n);

    for (int i = 0; i < p; ++i) {
        for (int j = 0; j < m; ++j) {
            for (int k = 0; k < n; ++k) {
                ifs >> ans[i][j][k].age;
                ifs >> ans[i][j][k].date;
                ifs >> ans[i][j][k].weight;
            }
        }
    }
    return ans;
    ifs.close();
}

void print2D(Passenger** P, int m, int n) {
    cout << "{";
    for (int i = 0; i < m; ++i) {
        cout << "{";
        for (int j = 0; j < n; ++j) {
            if (j != n-1) cout << P[i][j].weight << ","; else cout << P[i][j].weight;
        }
        if (i != m-1) cout << "},"; else cout << "}";
    }
    cout << "}";
}
void print3D(Passenger*** P, int p, int m, int n) {
    cout << "{";
    for (int i = 0; i < p; ++i) {
        print2D(P[i], m, n);
        if (i != p-1) cout << ",";
    }
    cout << "}";

    /*for (int i = 0; i < p; ++i) {
        for (int j = 0; j < m; ++j) {
            for (int k = 0; k < n; ++k) {
                cout << P[i][j][k].weight << "\n";
            }
        }
    }*/
}

int valid(int k, int h, int m, int n) {
    if (k >= m || k < 0) return 0;
    if (h >= n || h < 0) return 0;
    return 1;
}

Passenger*** findMaxAge(Passenger*** P, int p, int m, int n, int x, int y) {
    int mx = 0;

    Passenger*** ans = create3DArr(p, x, y);

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            int k = i + x - 1;
            int h = j + y - 1;
            if (!valid(k, h, m, n)) continue;

            int tol_age = 0;

            for (int G = 0; G < p; ++G) {
                for (int T = i; T <= k; ++T) {
                    for (int U = j; U <= h; ++U) {
                            tol_age += P[G][T][U].age;
                    }
                }
            }

            if (tol_age >= mx) {
                for (int G = 0; G < p; ++G) {
                    for (int T = i; T <= k; ++T) {
                        for (int U = j; U <= h; ++U) {
                            ans[G][T-i][U-j] = P[G][T][U];
                        }
                    }
                }
            }
        }
    }
    return ans;
}

//====================BAI 2==============

int cmp(Passenger a, Passenger b) {
    if (a.weight <= b.weight) return 1;
    return 0;
}

void addTail(PaxList &L, Passenger data) {
    if (L.head == NULL) {
        L.head = new PaxNode;
        (L.head)->next = NULL;
        (L.head)->data = data;
        L.tail = L.head;
        return;
    }
    (L.tail)->next = new PaxNode;
    L.tail = (L.tail)->next;
    L.tail->next = NULL;
    L.tail->data = data;
}

void processDate(string date, int &d, int &m, int &y) {
    stringstream ss(date);
    string tmp;

    getline(ss, tmp, '/');
    d = stoi(tmp);
    getline(ss, tmp, '/');
    m = stoi(tmp);
    getline(ss, tmp, '/');
    y = stoi(tmp);
}

void printList(PaxList L) {
    PaxNode* cur = L.head;
    while (cur != NULL) {
        int d, m, y;
        processDate(cur->data.date, d, m, y);

        cout << d + m + y - (cur->data).weight << "\n";
        //cout << d + m + y << "\n";
        cur = cur->next;
    }
}

Passenger* to1DArr(Passenger*** P, int p, int m, int n) {
    int sz = 0;
    Passenger* ans = new Passenger[p*m*n];

    for (int i = 0; i < p; ++i) {
        for (int j = 0; j < m; ++j) {
            for (int k = 0; k < n; ++k) {
                ans[sz] = P[i][j][k];
                ++sz;
            }
        }
    }

    return ans;
}

PaxList readFile(string filename) {
    ifstream ifs;
    ifs.open(filename.c_str());

    int p, m, n;

    ifs >> p >> m >> n;

    PaxList H;
    H.head = NULL;
    H.tail = NULL;

    Passenger ***ans = create3DArr(p, m, n);

    for (int i = 0; i < p; ++i) {
        for (int j = 0; j < m; ++j) {
            for (int k = 0; k < n; ++k) {
                ifs >> ans[i][j][k].age;
                ifs >> ans[i][j][k].date;
                ifs >> ans[i][j][k].weight;
            }
        }
    }

    Passenger* K = to1DArr(ans, p, m, n);

    sort(K, K+(p*m*n), cmp);

    for (int i = 0; i < p*m*n; ++i) {
        addTail(H, K[i]);
    }

    return H;

    ifs.close();
}

void remove(PaxList &P) {

    if (P.head == NULL) return;
    PaxNode* cur = P.head;

    while (cur != NULL) {
        int d, m, y;

        processDate(cur->data.date, d, m, y);
        int cur_val = d + m + y;

        PaxNode* nxt = cur->next;
        if (nxt == NULL) break;

        processDate(nxt->data.date, d, m, y);
        int nxt_val = d + m + y;

        if (nxt_val >= cur_val) {
            cur->next = nxt->next;
            delete nxt;
        } else {
            cur = cur->next;
        }
    }

}


int main() {
    int p, m, n;
    Passenger*** P = readFile("train.txt", p, m, n);

    print3D(P, p, m, n);

    cout << "\n===\n";

    //test with x=1 y=2
    print3D(findMaxAge(P, p, m, n, 1, 2), p, 1, 2);

    cout << "\n===\n";

    cout << "Print passengers in list:\n";

    PaxList DEMO = readFile("train.txt");

    printList(DEMO);

    cout << "\n===\n";

    remove(DEMO);
    printList(DEMO);



    return 0;
}
