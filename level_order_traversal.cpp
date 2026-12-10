#include <iostream>
#include <queue>
using namespace std;

class Tree {
    struct Node {
        int data;
        Node *left, *right;

        Node(int data) {
            this->data = data;
            left = right = nullptr;
        }
    };

public:
    Node* Root;

    Tree() {
        Root = new Node(10);
        Root->left = new Node(20);
        Root->right = new Node(30);

        Root->left->left = new Node(40);
        Root->left->right = new Node(50);
        Root->right->left = new Node(60);
    }

    void BFS(Node* ptr) {
        if (ptr == nullptr)
            return;

        queue<Node*> q;
        q.push(ptr);

        while (!q.empty()) {
            Node* temp = q.front();
            q.pop();

            cout << temp->data << " ";

            if (temp->left != nullptr)
                q.push(temp->left);

            if (temp->right != nullptr)
                q.push(temp->right);
        }
    }
};

int main() {
    Tree tree;

    cout << "Level Order Traversal: ";
    tree.BFS(tree.Root);

    return 0;
}