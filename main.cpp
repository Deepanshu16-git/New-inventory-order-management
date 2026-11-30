#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Product {
    int id;
    string name;
    float price;
    int qty;
};


struct BSTNode {
    Product p;
    BSTNode *left, *right;

    BSTNode(Product prod) {
        p = prod;
        left = right = nullptr;
    }
};


struct LogNode {
    string message;
    LogNode* next;

    LogNode(string msg) {
        message = msg;
        next = nullptr;
    }
};

LogNode* logHead = nullptr; 


void addLog(string msg) {
    LogNode* newNode = new LogNode(msg);
    newNode->next = logHead;
    logHead = newNode;
}


void showLogs() {
    cout << "\n--- Activity Log (Linked List) ---\n";
    if (logHead == nullptr) {
        cout << "No activity recorded yet.\n";
        return;
    }
    LogNode* temp = logHead;
    while (temp != nullptr) {
        cout << "-> " << temp->message << "\n";
        temp = temp->next;
    }
}


BSTNode* insertBST(BSTNode* root, Product p) {
    if (root == nullptr) {
        return new BSTNode(p);
    }
    if (p.id < root->p.id)
        root->left = insertBST(root->left, p);
    else if (p.id > root->p.id)
        root->right = insertBST(root->right, p);
    else
        cout << "Product ID already exists!\n";
    return root;
}

BSTNode* searchBST(BSTNode* root, int id) {
    if (root == nullptr || root->p.id == id)
        return root;
    if (id < root->p.id)
        return searchBST(root->left, id);
    return searchBST(root->right, id);
}


void displayInorder(BSTNode* root) {
    if (root != nullptr) {
        displayInorder(root->left);
        cout << "ID: " << root->p.id
             << " | Name: " << root->p.name
             << " | Price: " << root->p.price
             << " | Qty: " << root->p.qty << "\n";
        displayInorder(root->right);
    }
}

int main() {
    BSTNode* root = nullptr;
    int choice, id;
    Product p;

    while (true) {
        cout << "\n=== INVENTORY & PRODUCT SEARCH SYSTEM ===\n";
        cout << "1. Add Product\n";
        cout << "2. Search Product by ID\n";
        cout << "3. Display All Products (Sorted by ID)\n";
        cout << "4. View Activity Log\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Product ID: ";
                cin >> p.id;
                cout << "Enter Product Name (single word): ";
                cin >> p.name;
                cout << "Enter Price: ";
                cin >> p.price;
                cout << "Enter Quantity: ";
                cin >> p.qty;

                root = insertBST(root, p);
                addLog("Added " + p.name + " (ID: " + to_string(p.id) + ")");
                cout << "Product added!\n";
                break;

            case 2: {
                cout << "Enter Product ID to search: ";
                cin >> id;
                BSTNode* found = searchBST(root, id);
                if (found != nullptr) {
                    cout << "Found -> Name: " << found->p.name
                         << " | Price: " << found->p.price
                         << " | Qty: " << found->p.qty << "\n";
                } else {
                    cout << "Product not found!\n";
                }
                break;
            }

            case 3:
                cout << "\n--- Inventory List (BST Inorder) ---\n";
                displayInorder(root);
                break;

            case 4:
                showLogs();
                break;

            case 5:
                return 0;

            default:
                cout << "Invalid choice!\n";
        }
    }
}