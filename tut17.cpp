// Remove nth node from the end of the list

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

NODE *RemoveNodefromLast(NODE *head, int k)
{
    // counting number of nodes in linked list
    int count = 0;
    NODE *temp = head;
    while (temp)
    {
        count++;
        temp = temp->next;
    }

    // taking count to the kth element form last 
    count = count - k;

    // edge case when k = count i.e user is asking to remove the first node
    if (count == 0)
    {
        NODE *temp = head;
        head = head->next;
        delete temp;
        return head;
    }

    // obvious process for removing a node at a particular position
    NODE *curr = head;
    NODE *prev = NULL;
    while (count--)
    {
        prev = curr;
        curr = curr->next;
    }
    prev->next = curr->next;
    delete curr;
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

    int k;cin>>k;

    head = RemoveNodefromLast(head , k);
    // traversing
    NODE *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }

    return 0;
}