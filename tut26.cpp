// Segregating 0's , 1's and 2's in a list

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

// Count number of 0s, 1s, and 2s
void countNodes(NODE* head, int& count0, int& count1, int& count2) {
    NODE* temp = head;
    while(temp != NULL) {
        if(temp->data == 0) count0++;
        else if(temp->data == 1) count1++;
        else if(temp->data == 2) count2++;
        temp = temp->next;
    }
}


NODE* fillList(int count0, int count1, int count2) {
    NODE* newHead = NULL;
    NODE* current = NULL;
    
    // Add 0s
    while(count0 > 0) {
        if(newHead == NULL) {
            newHead = new NODE(0);
            current = newHead;
        } else {
            current->next = new NODE(0);
            current = current->next;
        }
        count0--;
    }
    
    // Add 1s
    while(count1 > 0) {
        if(newHead == NULL) {
            newHead = new NODE(1);
            current = newHead;
        } else {
            current->next = new NODE(1);
            current = current->next;
        }
        count1--;
    }
    
    // Add 2s
    while(count2 > 0) {
        if(newHead == NULL) {
            newHead = new NODE(2);
            current = newHead;
        } else {
            current->next = new NODE(2);
            current = current->next;
        }
        count2--;
    }
    
    return newHead;
}


NODE* segregateList(NODE* head) {
    int count0 = 0, count1 = 0, count2 = 0;
    
    // Count 0s, 1s, and 2s
    countNodes(head, count0, count1, count2);
    
    // Create new segregated list
    return fillList(count0, count1, count2);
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

   head = segregateList(head);

    // traversal
    NODE *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}