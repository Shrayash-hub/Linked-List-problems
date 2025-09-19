// Reversing the node of the linked list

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

NODE *ReverseNode(NODE *head)
{

    NODE *curr = head;
    NODE *prev = NULL;
    NODE *fut = NULL;
    while (curr)
    {

        fut = curr->next;
        curr->next = prev;
        
        // this is to move the pointers to the next position
        prev = curr;
        curr = fut;
    }
    return prev;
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

    head = ReverseNode(head);


    // traverse
    NODE *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}