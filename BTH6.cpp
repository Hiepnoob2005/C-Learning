#include <bits/stdc++.h>
using namespace std;
class sophuc {
    private:
    int x,y;
    public:
    sophuc operator + (sophuc b){
        sophuc res;
        res.x = this->x + b.x;
        res.y = this->y +b.y;
        return res;
    }
    sophuc operator - (sophuc b){
        sophuc res;
        res.x = this->x - b.x;
        res.y = this->y - b.y;
        return res;
    }
    bool operator == (sophuc b){
        return this->x == b.x && this->y == b.y;
    }
    friend istream operator& >> (istream& in, sophuc& a){
        in>> a.x>>a.y;
    } 
    friend ostream operator& << (ostream &out, sophuc a){
        out<< a.x<< " "<<a.y;
    }
};
int main(){

}