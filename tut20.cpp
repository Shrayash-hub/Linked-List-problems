// Converting an array into the doubly linked list

#include <iostream>
using namespace std;

class NODE
{
public:
    int data;
    NODE *next;
    NODE *prev;
    NODE(int value)
    {
        data = value;
        next = NULL;
        prev = NULL;
    }
};

NODE *CreateDoublyList(int arr[], NODE *head)
{

    for (int i = 0; i < 5; i++)
    {
        if (head == NULL)
        {
            head = new NODE(arr[i]);
        }
        else
        {
            NODE *curr = head;
            // traversing the list every time is not efficient so optimizing this code
            while (curr->next != NULL)
            {
                curr = curr->next;
            }
            NODE *temp = new NODE(arr[i]);
            curr->next = temp;
            temp->prev = curr;
        }
    }
    return head;
}

NODE* CreateDoublylistOptimized(int arr[], NODE *head){
    // we are taking a tail pointer which will be always at the last node
    NODE *tail = NULL;
    for(int i=0;i<5;i++){
        if(head==NULL){
            head = new NODE(arr[i]);
            tail = head;
        }
        else{
            NODE *temp= new NODE(arr[i]);
            tail->next = temp;
            temp->prev = tail;

            // again shifting the tail to temp so that tail pointer will be at last position
            tail = temp;
        }
    }
    return head;

}
int main()
{
    int arr[5];

    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    NODE *head = NULL;
    
    head = CreateDoublylistOptimized(arr, head);

    // traversal
    NODE *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }

    return 0;
}