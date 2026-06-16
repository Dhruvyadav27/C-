#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

int main() {
    // Linked list: 10 -> 20 -> 30
    Node* head = new Node(10);   
    head->next = new Node(20);   
    head->next->next = new Node(30); 

    // Traverse (print)
    Node* temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}
