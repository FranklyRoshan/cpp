#include <iostream>

struct Node {
    int data;
    Node* next;
};

int main() {
    // Create first node
    Node* head = new Node;
    head->data = 1;
    head->next = nullptr;

    // Create second node
    Node* second = new Node;
    second->data = 2;
    second->next = nullptr;

    // Link first node to second
    head->next = second;

    // Traverse and print list
    Node* current = head;
    while (current != nullptr) {
        std::cout << current->data << " ";
        current = current->next;
    }
    std::cout << std::endl;

    // Free memory
    delete second;
    delete head;

    return 0;
}
