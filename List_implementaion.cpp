
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* head = NULL;

void insert(int value)
{
    Node* newNode = new Node();

    newNode->data = value;
    newNode->next = NULL;

    if(head == NULL)
        head = newNode;
    else
    {
        Node* temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }
}

void deleteNode()
{
    if(head == NULL)
        cout << "List is Empty\n";
    else
    {
        Node* temp = head;
        head = head->next;

        cout << temp->data << " deleted\n";

        delete temp;
    }
}

void display()
{
    Node* temp = head;

    cout << "Linked List: ";

    while(temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

int main()
{
    insert(10);
    insert(20);
    insert(30);

    display();

    deleteNode();

    display();

    return 0;
}
