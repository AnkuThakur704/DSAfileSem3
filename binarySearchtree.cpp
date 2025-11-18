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

class BST {
public:
    Node* root;

    BST() {
        root = nullptr;
    }

    ~BST() {
        freeTree(root);
    }

    void freeTree(Node* root) {
        if (root == nullptr) return;
        freeTree(root->left);
        freeTree(root->right);
        delete root;
    }

    Node* insert(Node* root, int val) {
        if (root == nullptr) {
            return new Node(val);
        }
        if (val < root->data) {
            root->left = insert(root->left, val);
        } else if (val > root->data) {
            root->right = insert(root->right, val);
        } else {
            cout << val << " already exists, not inserting.\n";
        }
        return root;
    }

    void insert(int val) {
        root = insert(root, val);
    }

    bool search(Node* root, int val) {
        if (root == nullptr) return false;
        if (root->data == val) return true;
        if (val < root->data) return search(root->left, val);
        return search(root->right, val);
    }

    bool search(int val) {
        return search(root, val);
    }


    Node* findMin(Node* root) {
        while (root && root->left != nullptr) {
            root = root->left;
        }
        return root;
    }

    Node* deleteNode(Node* root, int val) {
        if (root == nullptr) return root;

        if (val < root->data) {
            root->left = deleteNode(root->left, val);
        } else if (val > root->data) {
            root->right = deleteNode(root->right, val);
        } else {
          
            if (root->left == nullptr && root->right == nullptr) {
                delete root;
                return nullptr;
            } else if (root->left == nullptr) {
                Node* temp = root->right;
                delete root;
                return temp;
            } else if (root->right == nullptr) {
                Node* temp = root->left;
                delete root;
                return temp;
            } else {
                Node* temp = findMin(root->right);
                root->data = temp->data;
                root->right = deleteNode(root->right, temp->data);
            }
        }
        return root;
    }

    bool deleteValue(int val) {
        if (!search(val)) {
            return false; 
        }
        root = deleteNode(root, val);
        return true; 
    }

    void inorder(Node* root) {
        if (root == nullptr) return;
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }

    void display() {
        if (root == nullptr) {
            cout << "Tree is empty!" << endl;
            return;
        }
        inorder(root);
        cout << endl;
    }
};

int main() {
    BST tree;
    int choice, value;

    do {
        cout << "\n---- Binary Search Tree Menu ----\n";
        cout << "1. Insert\n";
        cout << "2. Delete\n";
        cout << "3. Display (Inorder Traversal)\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> value;
                tree.insert(value);
                break;

            case 2:
                cout << "Enter value to delete: ";
                cin >> value;
                if (tree.deleteValue(value))
                    cout << value << " deleted successfully.\n";
                else
                    cout << value << " not found in the tree.\n";
                break;

            case 3:
                cout << "Inorder Traversal: ";
                tree.display();
                break;

            case 4:
                cout << "Exiting... All memory freed.\n";
                break;

            default:
                cout << "Invalid choice, try again.\n";
        }
    } while (choice != 4);

    return 0;
}
