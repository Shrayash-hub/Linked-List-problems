// Removing every duplicate node from a linked list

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

NODE *RemoveDuplicateNode(NODE *head,int arr[])
{
    // we are going to use two pointers and compare them side by side and if current pointer matches the previous one then delete the current node and shift the pointer to the next node

    NODE *prev = head;
    NODE *curr = head->next;
    
    while (curr)
    {
        if (curr->data == prev->data)
        {
            prev->next = curr->next;
            delete curr;
            curr = prev->next;
        }
        else
        {
            prev = prev->next;
            curr = curr->next;
        }
    }
    return head;
}

int main()
{
    NODE *head;
    head = NULL;
    int arr[6];
    for (int i = 0; i < 6; i++)
    {
        cin >> arr[i];
    }

    head = CreateLinkedList(arr, 0, 6);
   head = RemoveDuplicateNode(head,arr);

    // traversal
    NODE *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}