

# Inventory & Product Search System

A console-based Data Structures and Algorithms (DSA) project designed to manage store inventory, perform fast product lookups, track recent operations, and sort items by price.

## Student Details
* **Name:** Deepanshu
* **RTU Roll No:** 25EACCS086
* **Section:** B
* **Department:** CSE/IT, Arya College of Engineering, Jaipur (ACE)

---

## DSA Concepts Implemented

| Data Structure / Algorithm | Purpose in Project | Time Complexity |
| :--- | :--- | :--- |
| **Binary Search Tree (BST)** | Stores product records indexed by unique `Product ID`. Inorder traversal displays items sorted by ID. | O(\log n)$ average search/insert |
| **Singly Linked List** | Maintains an activity log tracking every added product dynamically at the head. | $O(1)$ insertion |
| **Searching (BST Search)** | Quickly retrieves product details (Name, Price, Quantity) using `Product ID`. | $O(\log n)$ average, $O(n)$ worst |

---

## Features
1. **Add Product:** Inserts a new product (`ID`, `Name`, `Price`, `Quantity`) into the BST and logs the action in the Linked List.
2. **Search Product by ID:** Performs a binary tree search to instantly locate a product.
3. **Display All Products:** Uses **Inorder Traversal** (`Left -> Root -> Right`) to print all products sorted by their Product ID.
5. **View Activity Log:** Traverses the Linked List to display recent inventory additions.

---
