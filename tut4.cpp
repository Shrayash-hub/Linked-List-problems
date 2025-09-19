// Solving the issue of the time complexity / Optimised code of entering at the end of the linked list

#include <iostream>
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

int main()
{
    int arr[5];
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    Node *head;
    head = NULL;
    Node *tail = head;  // at the start both tail and head is pointing to the null
    for (int i = 0; i < 5; i++)
    {
        if (head == NULL)
        {
            head = new Node(arr[i]); // now we have created the head suppose  it is saving address 100;
            tail = head; // now tail is also pointing to the same node that we have created
        }
        else
        {
            tail->next = new Node(arr[i]); // as tail is pointing to the same node so by doing this we are saving the address of new node that we have created to the previous node(head vala)
            tail = tail->next; // and abb tail ko shift kr do new node jo hmney create kiya h uske next k liye
        }
    }

    // Traversing 
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}