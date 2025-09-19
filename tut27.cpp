// Implementation of circular linked list

#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node(int value)
    {
        data = value;
        next = NULL;
    }
};
Node *InsertAtEnd(Node *head, vector<int> arr)
{
    if (head == NULL)
    {
        Node *temp = new Node(arr[0]);
        head = temp;
        temp->next = head;
    }
    Node *tail = head;
    while (tail->next != head)
    {
        tail = tail->next;
    }
    int x = arr.size() - 1;
    int i = 1;
    while (x--)
    {
        Node *temp = new Node(arr[i]);
        tail->next = temp;
        temp->next = head;
        head = temp;
    }
    return head;
}
int main()
{

    vector<int> arr(5);
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    Node *head = NULL;
    head = InsertAtEnd(head, arr);

    // traversal
    Node *temp = head;
    do
    {
        cout << temp->data;
        temp = temp->next;
    } while (temp != head);
}