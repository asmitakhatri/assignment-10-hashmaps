#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int x) : data(x), left(NULL), right(NULL) {}
};

bool containsDuplicate(Node* root, unordered_set<int>& seen) {
    if (!root) return false;

    if (seen.count(root->data))
        return true;

    seen.insert(root->data);

    return containsDuplicate(root->left, seen) ||
           containsDuplicate(root->right, seen);
}

bool hasDuplicate(Node* root) {
    unordered_set<int> seen;
    return containsDuplicate(root, seen);
}

int main() {
    // Example tree:
    //      5
    //     / \
    //    3   7
    //       / 
    //      3  (duplicate)

    Node* root = new Node(5);
    root->left = new Node(3);
    root->right = new Node(7);
    root->right->left = new Node(3); // duplicate

    cout << (hasDuplicate(root) ? "Duplicates Found" : "No Duplicates");
}
