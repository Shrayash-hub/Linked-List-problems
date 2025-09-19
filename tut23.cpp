// deletion in Doubly linked list

#include <iostream>
using namespace std;

class NODE
{
public:
    int data;
    NODE *next;
    NODE *prev;
    NODE(int value)
    {
        data = value;
        next = NULL;
        prev = NULL;
    }
};

NODE *CreateDoublylistOptimized(int arr[], NODE *head)
{
    NODE *tail = NULL;
    for (int i = 0; i < 5; i++)
    {
        if (head == NULL)
        {
            head = new NODE(arr[i]);
            tail = head;
        }
        else
        {
            NODE *temp = new NODE(arr[i]);
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
    }
    return head;
}

NODE *deleteFirstNode(NODE *head, int arr[])
{
    // if list has no node
    if (head != NULL)
    {
        // if list has only one node
        if (head->next == NULL)
        {
            delete head;
            head = NULL;
        }
        else
        {
            NODE *temp = head;
            head = head->next;
            delete temp;
            head->prev = NULL;
        }
    }
    return head;
}

NODE *deleteLastNode(NODE *head, int arr[])
{
    if (head != NULL)
    {
        if (head->next == NULL)
        {
            delete head;
            head = NULL;
        }
        NODE *curr = head;
        while (curr->next != NULL)
        {
            curr = curr->next;
        }
        // we need to put null in the second last node to delete the last node
        curr->prev->next = NULL;
        delete curr;
    }
    return head;
}

NODE *deleteParticularNode(NODE *head, int pos)
{
    if (pos == 1)
    {

        if (head != NULL)
        {
            // if list has only one node
            if (head->next == NULL)
            {
                delete head;
                head = NULL;
            }
            else
            {
                NODE *temp = head;
                head = head->next;
                delete temp;
                head->prev = NULL;
            }
        }
    }
    else
    {
        if (head != NULL)
        {
            if (head->next == NULL)
            {
                delete head;
                head = NULL;
            }
            NODE *curr = head;
            // pos--;
            while (pos--)
            {
                curr = curr->next;
            }

            //if user asked to delete the node at last position , one of the edge cases

            if (curr->next == NULL)
            {
                NODE *curr = head;
                while (curr->next != NULL)
                {
                    curr = curr->next;
                }
                // we need to put null in the second last node to delete the last node
                curr->prev->next = NULL;
                delete curr;
            }
            // we are going to handle the before and after of the current node

            // before node
            curr->next->prev = curr->prev;

            // after node
            curr->prev->next = curr->next;
        }
    }
    return head;
}
int main()
{
    int arr[5];

    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    NODE *head = NULL;

    head = CreateDoublylistOptimized(arr, head);

    // head = deleteFirstNode(head, arr);

    // head = deleteLastNode(head, arr);

    head = deleteParticularNode(head, 3);

    // traversal

    NODE *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}