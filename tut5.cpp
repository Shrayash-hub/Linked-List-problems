// Creating linked list using RECURSION adding node at the end of the linked list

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

NODE* CreateLinkedList(int arr[], int index, int size)
{
    if (index == size) // Base case
    {
        return NULL;
    }
    // first we are going to create the node
    NODE *temp = new NODE(arr[index]);

    // as this function is going to return the address of the next node , so we are going to save it in the next of temp 
    temp->next = CreateLinkedList(arr, index + 1, size);

    //returning the address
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

    // Traversing
    NODE *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}