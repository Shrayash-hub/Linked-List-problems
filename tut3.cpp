// Creating and inserting at the end of the linked list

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

    for (int i = 0; i < 5; i++)
    {
        if (head == NULL)
        {
            head = new Node(arr[i]);
        }
        else
        {
            Node *tail = head; // we are taking a tail pointer which is same as head

            //now using this loop we are going to shift the tail pointer to the end of the linked list
            while (tail->next != NULL)
            {
                tail = tail->next;
            }

            // Then we going to create a new node that and for adding it at the end of the linked list we are going to put it at the next of last node which is tail

            /*
            Node *temp = new Node(arr[i]);
            tail->next = temp;

            There is no need to create new node we can write it in a shorter form
            */

            tail->next = new Node(arr[i]);
        }

        // But here is an issue that we are traversing the whole linked list each time when we are entering in else condition , this is going to increase the time complexity of the program
    }

    // Traversing
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}