#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(NULL) {}
};

bool hasLoop(Node* head) {
    unordered_set<Node*> visited;

    Node* current = head;
    while (current != nullptr) {
        if (visited.count(current))
            return true;

        visited.insert(current);
        current = current->next;
    }
    return false;
}

int main() {
    Node* n1 = new Node(1);
    Node* n2 = new Node(2);
    Node* n3 = new Node(3);
    Node* n4 = new Node(4);

    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n2; // cycle

    cout << (hasLoop(n1) ? "true" : "false");
}
