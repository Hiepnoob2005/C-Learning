#include <iostream>
using namespace std;

// Định nghĩa cấu trúc của một nút trong danh sách liên kết
struct Node {
    int data;
    Node* next;
};

// Hàm tạo một nút mới với giá trị cho trước
Node* createNode(int value) {
    Node* newNode = new Node(); // cấp phát bộ nhớ cho nút mới
    newNode->data = value;
    newNode->next = nullptr;
    return newNode;
}

// Hàm nhập danh sách liên kết từ bàn phím
Node* inputLinkedList() {
    int n;
    cout << "Nhập số lượng phần tử trong danh sách liên kết: ";
    cin >> n;

    if (n <= 0) return nullptr; // nếu không có phần tử nào thì trả về nullptr

    int value;
    cout << "Nhập các phần tử của danh sách liên kết:" << endl;

    // Tạo nút đầu tiên
    cin >> value;
    Node* head = createNode(value);
    Node* current = head;

    // Nhập và tạo các nút tiếp theo
    for (int i = 1; i < n; ++i) {
        cin >> value;
        current->next = createNode(value);
        current = current->next;
    }

    return head;
}

// Hàm in danh sách liên kết ra màn hình
void printLinkedList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

// Hàm giải phóng bộ nhớ của danh sách liên kết
void deleteLinkedList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        Node* nextNode = current->next;
        delete current;
        current = nextNode;
    }
}

int main() {
    Node* head = inputLinkedList(); // Nhập danh sách liên kết
    cout << "Danh sách liên kết đã nhập: ";
    printLinkedList(head); // In danh sách liên kết ra màn hình

    deleteLinkedList(head); // Giải phóng bộ nhớ
    return 0;
}
