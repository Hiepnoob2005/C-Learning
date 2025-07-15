//
#include <iostream>
#include <cmath>
#include <cstring>
using namespace std;
struct Node
{
    Node *next;
    int data;
};
struct List
{
    Node *pHead;
};
void init(List &l)
{
    l.pHead = NULL;
}

void display(Node *pHead)
{
    Node *tmp = pHead;
    while (pHead != NULL)
    {
        cout << pHead->data << " ";
        pHead = pHead->next;
    }
}
Node *taoNode(int val)
{
    Node *tmp = new Node();
    tmp->data = val;
    tmp->next = NULL;
    return tmp;
}
void addHead(Node *&head, int val)
{
    Node *moi = taoNode(val);
    moi->next = head;
    head = moi;
}
void removeduplicate(Node *&head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        Node *tmp2 = tmp;
        while (tmp2->next != NULL)
        {
            if (tmp2->next->data == tmp->data)
            {
                tmp2->next = tmp2->next->next;
            }
            else
            {
                tmp2 = tmp2->next;
            }
        }
        tmp = tmp->next;
    }
}

int main()
{
    Node *head = taoNode(5);
    addHead(head, 3);
    addHead(head, 5);
    addHead(head, 4);
    removeduplicate(head);
    display(head);
}
