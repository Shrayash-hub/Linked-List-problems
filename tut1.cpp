// Creating a linked list OR inserting at the Start of the linked list
#include<iostream>
using namespace std;

class Node  // This is to create a node with passed value
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};
int main(){
    // Node A(4)  we can create node like this also but we have to make it dynamically

    Node *Head;
    Head = new Node(4); //Thats how we create a node dynamically

    cout<<Head->data<<endl;
    cout<<Head->next;

    // Insert the node at the beginning

    //There can be 2 conditions either linked list is not created(no node in linked list/head pointing to null) OR we have nodes created before 

    //for linked list does not exist
    if (Head == NULL)
    {
        Head = new Node(5);
    }

    // Linked list exists
    else
    {
        Node *temp = new Node(5);
        temp->next = Head;
        Head = temp;
    }

    return 0;
}