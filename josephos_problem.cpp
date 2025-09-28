// ---------------------JOSEPHOS PROBLEM-----------------

#include <iostream>
using namespace std;

// Node structure
struct Node
{
    int data;
    Node *next;
    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};

// Function to create circular linked list of N nodes
Node *createCircularList(int N)
{
    Node *head = new Node(1);
    Node *prev = head;

    for (int i = 2; i <= N; i++)
    {
        Node *newNode = new Node(i);
        prev->next = newNode;
        prev = newNode;
    }
    prev->next = head; // last node points to head
    return head;
}

// Josephus Problem using Circular Linked List
int josephus(int N, int k)
{
    Node *head = createCircularList(N);

    Node *prev = nullptr;
    Node *curr = head;

    while (curr->next != curr)
    { // Loop until one node is left
        // Move k-1 steps
        for (int count = 1; count < k; count++)
        {
            prev = curr;
            curr = curr->next;
        }

        // Remove the k-th node
        cout << "Eliminated: " << curr->data << endl;
        prev->next = curr->next;
        delete curr;
        curr = prev->next;
    }

    int result = curr->data;
    delete curr; // free memory
    return result;
}

int main()
{
    int N, k;
    cout << "Enter number of people (N): ";
    cin >> N;
    cout << "Enter step count (k): ";
    cin >> k;

    int winner = josephus(N, k);
    cout << "Josephus Position (Winner) = " << winner << endl;

    return 0;
}








