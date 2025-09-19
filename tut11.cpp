// deleting a particular node in a linked list using RECURSION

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
NODE *deleteNode(NODE *curr, int x)
{
    if (x == 1)  // This checks if we've reached the node we want to delete (when x becomes 1).
    {
        NODE *temp = curr->next; //If we're at the node to delete, we store the next node's address in temp.
        delete curr;
        return temp; // We return the next node (stored in temp) to be connected to the previous node in the list.
    }
    curr->next = deleteNode(curr->next, x - 1);

    /*
    If we haven't reached the node to delete yet, we:

    Recursively call deleteNode on the next node (curr->next).
    Decrease x by 1, moving closer to our target position.
    The result of this recursive call (which will be the updated next node) is assigned back to curr->next.
    */
    return curr;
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

    return 0;
}