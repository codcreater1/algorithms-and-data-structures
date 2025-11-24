#include <iostream>
using namespace std;

class Node {
public:
    int value;
    Node* next;

    Node(int v) : value(v), next(nullptr) {}
};

class LinkedList {
public:
    Node* head = nullptr;

    void append(int v) {
        Node* newNode = new Node(v);

        if(!head) { head = newNode; return; }

        Node* cur = head;
        while(cur->next) cur = cur->next;
        cur->next = newNode;
    }

    void print() {
        Node* cur = head;
        while(cur){
            cout << cur->value << " -> ";
            cur = cur->next;
        }
        cout << "NULL";
    }
};

int main() {
    LinkedList ll;
    ll.append(5);
    ll.append(10);
    ll.print();
    return 0;
}
