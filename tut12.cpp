// deleting an node without having the head pointer, given a pointer which we have to delete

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

// here idea is to copy the data of temp node which is just next to current node to the data of current node and then jo temp k next me h vo curr k next me dal kr , temp ko delete kr do
void deleteNode(NODE *curr)
{
    NODE *temp = curr->next;
    curr->data = temp->data;
    curr->next = temp->next;
    delete temp;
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

    NODE *temp = new NODE(3);
    deleteNode(temp);

    NODE *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }

    return 0;
}