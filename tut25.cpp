// Merging two sorted list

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

NODE *MergeTwoSortedLL(NODE *head1, NODE *head2)
{
    
    NODE *head = new NODE(0);
    NODE *tail = head;
    while (head1 && head2)
    {
        if (head1->data <= head2->data)
        {
            tail->next = head1;
            head1 = head1->next;
            tail = tail->next;
            tail->next = NULL;
        }
        else{
            tail->next = head2;
            head2 = head2->next;
            tail = tail->next;
            tail->next = NULL;
        }
    }
    if(head1){
        tail->next = head1;
    }
    else{
        tail->next = head2;
    }
    NODE *temp = head;
    head = head->next;
    delete temp;
    return head;
}

int main()
{
    NODE *head1, *head2;
    head1 = head2 = NULL;
    int arr1[6];
    int arr2[4];
    for (int i = 0; i < 6; i++)
    {
        cin >> arr1[i];
    }

    cout << "Enter the elements of second list " << endl;
    for (int i = 0; i < 4; i++)
    {
        cin >> arr2[i];
    }

    head1 = CreateLinkedList(arr1, 0, 6);
    head2 = CreateLinkedList(arr2, 0, 4);

    // for merging two or more sorted linked list we need to destroy some connections and at the same time make some connections according to the data present at each node
    NODE *head = MergeTwoSortedLL(head1,head2);

    // traversal
    NODE *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }


}
