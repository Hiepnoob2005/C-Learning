#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
ListNode *reverse (ListNode *head){
        ListNode *curr = head, *next = head, *pre = NULL;
        while (curr !=NULL){
            next = next ->next;
            curr ->next = pre;
            pre = curr;
            curr =next;
        }
        return pre;
    }
int main(){
    i
}
    