// Creating and linked list and inserting an node  at particular position in linked list

#include <iostream>
using namespace std;

class NODE
{
public:
    int data;
    NODE *next;
    NODE(int value)
    {
        data = value;
        next = NULL;
    }
};

int main()
{
    NODE *head, *tail;
    head = tail = NULL;
    int arr[5];
    
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    int index, value;
    cin >> index >> value;

    // Creating the linked list
    for (int i = 0; i < 5; i++)
    {
        if (head == NULL)
        {
            head = new NODE(arr[i]);
            tail = head;
        }
        else
        {
            tail->next = new NODE(arr[i]);
            tail = tail->next;
        }
    }

    // creating a temp node which is firstly pointing to the the same address jo head point kr rha h
    NODE *temp = head;
    index--;

    // Now we are going to shift the temp to the that index where we want to insert the element
    while (index--)
    {
        temp = temp->next;
    }

    // we are creating a new node temp2 and going to save the address of the which is saved in the temp->next and the shift the next of temp to the temp2 address
    NODE *temp2 = new NODE(value);
    temp2->next = temp->next;
    temp->next = temp2;

    NODE *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }
    return 0;
}