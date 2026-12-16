#include <iostream>

struct Node {
    int v;
    Node* next;
    Node* left
};

int main() {
    Node* head = new Node{1, nullptr};
    head->next = new Node{2, nullptr};
    for (Node* p = head; p; p = p->next) std::cout << p->v << "\n";
    return 0;
}
