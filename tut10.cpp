// deleting a particular node in a linked list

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
    int x;
    cin >> x;

    head = CreateLinkedList(arr, 0, 5);

    // this is one of edge case, what if we have to remove first node that means x==1
    if (x == 1)
    {
        NODE *temp = head;
        head = head->next;
        delete temp;
    }

    // we a taking 2 pointers first one is going to point that particular which we want to delete and another one is going to point the previous node in which we have to put the address of the node which is pointed by curr->next 
    x--;
    NODE *curr = head;
    NODE *prev = curr;
    while (x--)
    {
        prev = curr;
        curr = curr->next;
    }

    prev->next=curr->next;
    delete curr;

    return 0;
}