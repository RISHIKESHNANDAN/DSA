#include <iostream>             // Include input-output stream for using cout
using namespace std;            // Use standard namespace to avoid std:: prefix

// Define a structure for linked list Node
struct Node {
    int data;                   // Data part of the node
    Node* next;                 // Pointer to the next node in the list
} *first = nullptr;             // Declare a global pointer 'first' to point to the first node (head)

// Function to create a linked list from an array
void create(int A[], int n) {
    Node* t;                    // Temporary pointer for creating new nodes
    Node* last;                 // Pointer to keep track of the last node

    // Create the first node
    first = new Node;           // Allocate memory for first node using 'new'
    first->data = A[0];         // Assign first element of array to node data
    first->next = nullptr;      // Set next of first node to null
    last = first;               // 'last' now points to the first node

    // Loop through the array and create the remaining nodes
    for (int i = 1; i < n; i++) {
        t = new Node;           // Create a new node
        t->data = A[i];         // Set data of node from array
        t->next = nullptr;      // Set next of this node to null
        last->next = t;         // Link previous last node to this new node
        last = t;               // Update 'last' to this new node
    }
}

// Function to display the linked list (iteratively)
void Display(Node* p) {
    while (p != nullptr) {      // Loop till the end of the list
        cout << p->data << " "; // Print data of current node
        p = p->next;            // Move to the next node
    }
}

// Function to display the linked list in reverse (recursively)
void RDisplay(Node* p) {
    if (p != nullptr) {         // Base condition: stop when p is null
        RDisplay(p->next);      // First recursively call for the next node
        cout << p->data << " "; // Then print the data after recursion returns (reverse order)
    }
}

// Main function
int main() {
    int A[] = {3, 5, 7, 10, 25, 8, 32, 2}; // Define an array of integers

    create(A, 8);               // Create linked list from array A

    cout << "Linked List (Iterative): ";
    Display(first);            // Display the list in normal order

    cout << "\nLinked List (Recursive Reverse): ";
    RDisplay(first);           // Display the list in reverse order using recursion

    return 0;                  // End of main function
}
