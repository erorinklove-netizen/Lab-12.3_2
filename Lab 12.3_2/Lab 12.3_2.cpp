// Lab 12.3_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
};

// Function to check if the list is sorted in non-decreasing order (Recursion)
bool isSortedRecursive(Node* current) {
    // Base case: end of list reached or only one element left
    if (!current || !current->next) return true;

    // Check current pair
    if (current->data > current->next->data) return false;

    // Recursive call for the next node
    return isSortedRecursive(current->next);
}

void buildList(Node*& first, Node*& last) {
    int n, value;
    cout << "Enter the number of elements: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Enter value: ";
        cin >> value;
        Node* newNode = new Node{ value, nullptr, last };
        if (last) last->next = newNode;
        else first = newNode;
        last = newNode;
    }
}

int main() {
    Node* first = nullptr, * last = nullptr;

    buildList(first, last);

    if (isSortedRecursive(first))
        cout << "\nResult (Recursion): The list is sorted." << endl;
    else
        cout << "\nResult (Recursion): The list is NOT sorted." << endl;

    return 0;
}