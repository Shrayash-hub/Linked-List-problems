// Reverse a linked list

#include <iostream>
#include <vector>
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

NODE *ReverseList(NODE *head)
{
    // firstly we are going to convert a linked list into a vector by traversing list and putting each element one by one into the vector
    vector<int> arr;
    NODE *temp = head;
    while (temp)
    {
        arr.push_back(temp->data);
        temp = temp->next;
    }
    int i = arr.size() - 1;
    temp = head;
    // the we are going to covert that vector into linked list by traversing from the last of the vector and putting each element one by one into the linked list
    while (temp)
    {
        temp->data = arr[i];
        i--;
        temp = temp->next;
    }
    return head;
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

    head = ReverseList(head);

    NODE *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }

    return 0;
}