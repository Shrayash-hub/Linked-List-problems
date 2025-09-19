// Finding the middle of the linked list: Concept of slow and fast pointer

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
    for (int i = 0; i < 6; i++)
    {
        cin >> arr[i];
    }

    head = CreateLinkedList(arr, 0, 6);

    // we are going to take two pointers , one is moving with 1x speed and another is moving at 2x speed for 1st pointer 
    NODE *slow = head;
    NODE *fast = head;

    // when fast pointer is at the end of the linked list then slow will be at the middle of linked list as fast is travelling at the 2x speed of the slow
    while (fast && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    cout<<slow->data;

    return 0;
}