// Deletion of last node in a linked list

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

NODE *CreateLinkedList(int arr[], int index, int size)
{
    if (index == size) // Base case
    {
        return NULL;
    }
    NODE *temp = new NODE(arr[index]);
    temp->next = CreateLinkedList(arr, index + 1, size);

    // returning the address
    return temp;
}

int main()
{
    NODE *head;
    head = NULL;
    int arr[5];
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    head = CreateLinkedList(arr, 0, 5);

    NODE *current = head;

    // this is one of the edge case when head exist hi ni krega ya NULL hoga head me
    if (head != NULL)
    {
        // this is another edge case, what if linked list me ek hi node h , toh sirf head ko delete kr denge
        if (head->next == NULL)
        {
            NODE *temp = head;
            delete temp;
            head = NULL;
        }

        // we have to shift this current node to the second last node and then
        while (current->next->next != NULL)
        {
            current = current->next;
        }
        // we have to delete the node which which is just next to second last, that is last
        delete current->next;
        // and then ab second last, last ban gya h so uske next me null dal denge
        current->next = NULL;
    }

    NODE *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }
    return 0;
}