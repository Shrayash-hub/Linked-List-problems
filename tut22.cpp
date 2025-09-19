// Insetion at a particular node in doubly linked list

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

NODE* CreateDoublylistOptimized(int arr[], NODE *head){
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
            tail = temp;
        }
    }
    return head;

}

// In this situation we have to handle the 2 edge cases
NODE *InsertAtPosition(NODE *head, int pos)
{
    // when we have to insert at first position means pos == 0
    if (pos == 0)
    {
        if (head == NULL)
        {
            head = new NODE(10);
        }
        else
        {
            NODE *temp = new NODE(10);
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
        return head;
    }
    else
    {
        NODE *curr = head;
        // we are going to shift the current pointer at the position where we have to insert the node
        while (--pos)
        {
            curr = curr->next;
        }
        // another edge case when we have to insert at the last position
        if (curr->next == NULL)
        {
            NODE *temp = new NODE(10);
            temp->prev = curr;
            curr->next = temp;
        }
        else
        {
            NODE *temp = new NODE(10);
            // firstly we are going to handle or fill the prev and next of next
            temp->next = curr->next;
            temp->prev = curr;
            // then we are going to handle the current pointer
            curr->next = temp;
            
            // then at last we have to handle the previous of next node of temp 
            temp->next->prev = temp;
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

    int pos;
    cin>>pos;

    head = InsertAtPosition(head , pos);

    // traversal
    NODE *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }

    

    return 0;
}