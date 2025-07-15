#include <bits/stdc++.h>
using namespace std;
class Stack {
    private:
    vector<int> data;
    public:
    void push(int x){
        data.push_back(x);
    }
    void pop(){
        if (!data.empty()){
            data.pop_back();
        }
    }
    int top(){
        return data[data.size()-1];
    }
    bool empty(){
        return data.empty();
    }
};
class chuoi {
    private:
    char *str;
    int length;
    public:
    chuoi(){
        str = new char[1];
        str[0]='\0';
        length=0;
    }
    chuoi(char *t){
        str = new char[strlen(t)+1];
        length = strlen(t);
        strcpy(str,t);
    }
    ~chuoi(){
        cout<<"Ham huy bo";
    }
    int size(){
        return length;
    }
};
class Node {
    public:
    int val;
    Node *next;
    Node (int k) : val(k),next(NULL){};
};
class List {
    private:
    Node *head;
    public:
    List(){
        head = NULL;
    }
    ~List(){
        while (head!=NULL){
            Node *tmp = head;
            head = head->next;
            delete tmp;
        }
    }
};
int main(){

}