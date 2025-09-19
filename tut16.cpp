// Rotating a linked list by K terms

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

NODE *RotateList(NODE *head, int k)
{
    if (head == NULL || head->next == NULL)
    {
        return head;
    }

    // firstly we are going to count the nodes in the list
    int count = 0;
    NODE *temp = head;
    while (temp)
    {
        count++;
        temp = temp->next;
    }

    // suppose we have to rotate a list of 5 node around 23 times , so instead of rotating it 23 time we can get the same result by rotating it 23 % 5 = 3 times
    k = k % count;

    // taking count to kth element from last
    count = count - k;

    // we are going to take two pointer one for current position and another for previous position
    NODE *curr = head;
    NODE *prev = NULL;

    // shifting curr to the kth node and prev to the k-1th node 
    while (count--)
    {
        prev = curr;
        curr = curr->next;
    }

    // breaking the link by filling NULL to the k-1th node
    prev->next = NULL;

    // now traversing to the rest of list and putting tail to the end of list
    NODE *tail = curr;
    while (tail->next != NULL)
    {
        tail = tail->next;
    }

    // joining the last node at the head
    tail->next = head;

    // and shifting the head to new head which is curr
    head = curr;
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

    int k;
    cin >> k;

    head = RotateList(head, k);

    // traversing
    NODE *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }

    return 0;
}