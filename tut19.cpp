// Inserting a node at the start of the doubly linked list

#include <iostream>
using namespace std;

class NODE
{
public:
    int data;
    NODE *next;
    NODE *pre;
    NODE(int value)
    {
        data = value;
        next = NULL;
        // in doubly linked list node also contain the address of previous node
        pre = NULL;
    }
};

NODE *InsertingAtStart(NODE *head, int x)
{

    // if list is empty then we are going to create a node and assign it to head
    if (head == NULL)
    {
        head = new NODE(x);
        return head;
    }
    else
    {

        NODE *temp = new NODE(x);
        // temp k next me head dal denge, containing address of next node
        temp->next = head;

        // head k pre me temp dal denge , for head containing previous node
        head->pre = temp;

        // shifting head to the new first node which is temp
        head = temp;
    }
    return head;
}

NODE *InsertingAtEnd(NODE *head, int x)
{
    if (head == NULL)
    {
        head = new NODE(x);
        return head;
    }
    else
    {
        // first we are going to take a pointer at the end of he linked list
        NODE *curr = head;
        while (curr->next != NULL)
        {
            curr = curr->next;
        }

        // the we are creating a node
        NODE *temp = new NODE(x);
        
        curr->next = temp;
        temp->pre = curr;
    }
    return head;
}

int main()
{

    int x;
    cin >> x;
    NODE *head = NULL;

    head = InsertingAtStart(head, x);

    int y;
    cin >> y;

    head = InsertingAtEnd(head, y);

    // traversal
    NODE *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }
    return 0;
}