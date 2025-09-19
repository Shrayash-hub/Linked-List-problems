// Creating a linked list and addinng a node at the begging of the linked list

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
// prev is going to point the address of previous node
NODE *CreateLinkedList(int arr[], int index, int size, NODE *prev)
{
    if (index == size)
    {
        return prev;
    }
    NODE *temp = new NODE(arr[index]);
    temp->next = prev; // temp k next me previous node ka address dal do

    // and this time we are going to update the prev = temp kyuki bari bari move kr rhey agey toh temp new node bna rha and prev puraney node ka address store krke rkh rha
    return CreateLinkedList(arr, index + 1, size, temp);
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

    head = CreateLinkedList(arr, 0, 5, NULL);

    // Traversing
    NODE *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}