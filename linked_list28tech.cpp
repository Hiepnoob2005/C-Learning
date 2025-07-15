#include <bits/stdc++.h>
using namespace std;
// typedef nullptr NULL;
struct Node {
    //data
    int x;
    //references
    //la mot con tro kieu node
    Node *next;
};
//typedef Node* node
//Tạo 1 node từ thông tin đã có
Node *taoNode (int data){
    //cấp phát động 1 node
    Node *tmp = new Node();
    //int *a = new int[100];
    //tương đương node tmp = new Node();
    tmp -> x = data;
    tmp -> next = NULL; // vì chỉ tạo 1 node nên node tiếp theo sẽ là NULL
    return tmp;
}
int size (Node *head){
    int dem(0);
    while (head != NULL){
        dem++;
        head = head -> next ;// địa chỉ của node tiếp theo trong dslk
    }
    return dem;
}
void display (Node *head){
    while (head != nullptr){
        cout<<head -> x<<' ';
        head = head -> next;
    }
    cout<<endl;
}
void themdaunod (Node *&head,int data){
    Node *moi = taoNode(data);
    if (head==NULL){
        head=moi;
    }
    else {
        moi -> next =head; // cập nhật phần tham chiếu
        head=moi; // data
    }
}
void themcuoinode(Node *&head,int data){
    Node *moi = taoNode(data);
    if (head==NULL){
        head = moi;
    }
    else {
        Node *tmp = head;
        while (tmp->next!=NULL){
            tmp = tmp->next;
        }
        tmp->next = moi;
    }
}
void themgiua (Node *&head, int data , int vitri){
    int n = size(head);
    if (vitri<1 || vitri>n+1){
        cout<<"wrong";
        return ;
    }
    else if(vitri==1){
        themdaunod(head,data);
    }
    else if (vitri==n+1){
        themcuoinode(head,data);
    }
    else {
        Node *tmp = head;
        for (int i(1);i<=vitri-2;i++){
            tmp=tmp -> next;
        }
        Node *moi = taoNode(data);
        moi ->next = tmp->next;
        tmp -> next = moi;
    }
}
//xóa 
void xoadau(Node *&head){
    if (head == NULL){
        cout<<"dslk rỗng";
        return;
    }
    else{
    Node *tmp = head;
    head = head -> next;
    delete tmp;}
}
// void xoacuoi (Node *& head){
//     if (head == NULL){
//         cout<<"dslk rỗng";
//         return;
//     }
//     else {
//         Node *tmp = head, q = NULL;
//         while (tmp -> next !=NULL){
//             q=tmp;
//             tmp = tmp -> next;
//         }
//         delete tmp;
//         if (q==NULL){
//             head = NULL; //dslk còn đúng 1  phần tử
//         }
//         else {
//             q -> next = NULL;
//         }
//     }
// }
// void xoagiua (Node *&head, int pos){
//     int n = size(head);
//     if (pos<1 || pos>n ){
//         cout<<"Sai";
//         return ;
//     }
//     else {
//         Node *tmp = head, q=NULL;
//         for (int i(0);i<pos-1;i++){
//             q=p;
//             p =p ->next;
//         }
//         if (q!=NULL){
//             q -> next = p -> next;
//         }
//         else {
//             head = head -> next;
//         }
//         delete p;
//     }
//}
bool timkiem (Node *head , int val){
    while (head !=NULL){
        if (head -> x == val){
            return true;
        }
        else {
            head = head -> next;
        }
    }
    return false;
}
// void sx (Node *&head){
//     for (Node *i = head,i!=NULL,i = i -> next){
//         Node *min = i;
//         for (Node *j = i ->next;j!=NULL;j = j -> next){
//             if (j -> x < min -> x){
//                 min = j;
//             }
//         }
//         int tmp = min -> x;
//         min -> x = i  -> x;
//         i ->x = tmp;
//     }
// }
Node* reverse (Node *head){
    Node *pre = NULL, *curr = head, *next =head;
    while (curr !=NULL){
        next  = next -> next;
        curr -> next = pre;
        pre = curr;
        curr =next;
    }
    return pre;
}
Node* timgiua (Node *head){
    Node *fast = head;
    Node *slow = head;
    while (fast !=NULL && fast -> next != NULL){
        fast = fast -> next -> next;
        slow = slow -> next;
    }
    return slow;
}
int main (){
    Node *head = NULL;
    while (1){
        cout<<"1.Them 1 node vao dau dslk"<<endl;
        cout<<"2.Them 1 node vao cuoi dslk"<<endl;
        cout<<"3.Them 1 node vao giua dslk"<<endl;
        cout<<"4. In dslk"<<endl;
        cout<<"5.Reverse:"<<endl;
        cout<<"0.Ket thuc"<<endl;
        cout<<"Nhap luu chon";
        int n;
        cin>>n;
        if (n==1){
            int x;
            cout<<"Nhap gia tri can them:";
            cin>>x;
            themdaunod(head,x);
        }
        else if (n==2){
            int x;
            cout<<"Nhap gia tri can them:";
            cin>>x;
            themcuoinode(head,x);
        }
        else if (n==3){
            int x;
            cout<<"Nhap gia tri can chen:";
            cin>>x;
            int pos;
            cout<<endl;
            cout<<"Nhap vi tri can chen:";
            cin>>pos;
            themgiua(head,x,pos);
        }
        else if (n==4){
            display(head);
        }
        else if (n==5){
            display (reverse(head));
        }
        else if (n==0){
            break;
        }
    }
}
// void themdau (Node * &head,int data){
//     //tạo node mới thông tin là data tham chiếu là null
//     node moi = taoNode (data); 
//     if (head==NULL){
//         head = moi;
//     }
//     else {
//         //B1 cập nhật tham chiếu
//         moi -> next = head;
//         head = moi 
//     }
// }