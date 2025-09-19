// Converting an array into the linked list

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

    Node *head = NULL; // Creating the first Node of the linked list which is pointing to the null for now

    for (int i = 0; i < 5; i++)
    {
        // this condition is going to run for 1 time only
        if (head == NULL)
        {
            head = new Node(arr[i]);
        }
        // when linked list had atlest one node
        else
        {
            Node *temp = new Node(arr[i]);
            temp->next = head;
            head = temp;
        }
    }

    // Printing the value of or linked list(Traversing through the linked list)

    Node *temp = head; // Create a temprory node which is pointing same as the head bcoz we hmm head k sath ched khani ni kr sktey

    while (temp) // we can also write temp!=NULL here this is going to run until the end of the linked list is not reached
    {
        cout << temp->data<<" ";
        temp = temp->next; 
    }

    return 0;
}