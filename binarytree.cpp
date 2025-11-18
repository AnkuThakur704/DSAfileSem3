#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
Node* insert(Node* root, int val) {
    if (root == nullptr) {
        return new Node(val);
    }

    char ch;
    cout << "Insert " << val << " to the left or right of " << root->data << " (L/R)? ";
    cin >> ch;

    if (ch == 'L' || ch == 'l') {
        root->left = insert(root->left, val);
    } else {
        root->right = insert(root->right, val);
    }

    return root;
}
void inorder(Node* root) {
    if (root != nullptr) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

void preorder(Node* root) {
    if (root != nullptr) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(Node* root) {
    if (root != nullptr) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}
int main() {
    Node* root = nullptr;
    int n, val;

    cout << "Enter number of nodes to insert: ";
    cin >> n;

    if (n > 0) {
        cout << "Enter root node value: ";
        cin >> val;
        root = new Node(val);

        for (int i = 1; i < n; i++) {
            cout << "Enter value for node " << i + 1 << ": ";
            cin >> val;
            insert(root, val);
        }
    }

    int choice;
    do {
        cout << "\n--- Menu ---\n";
        cout << "1. Inorder Traversal\n";
        cout << "2. Preorder Traversal\n";
        cout << "3. Postorder Traversal\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Inorder Traversal: ";
                inorder(root);
                cout << endl;
                break;
            case 2:
                cout << "Preorder Traversal: ";
                preorder(root);
                cout << endl;
                break;
            case 3:
                cout << "Postorder Traversal: ";
                postorder(root);
                cout << endl;
                break;
            case 4:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while(choice != 4);

    return 0;
}
