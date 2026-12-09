
#include <iostream>
using namespace std;

#define SIZE 5

int stack[SIZE];
int top = -1;

void push(int value)
{
    if(top == SIZE - 1)
        cout << "Stack Overflow\n";
    else
    {
        top++;
        stack[top] = value;
        cout << value << " inserted\n";
    }
}

void pop()
{
    if(top == -1)
        cout << "Stack Underflow\n";
    else
    {
        cout << stack[top] << " deleted\n";
        top--;
    }
}

void display()
{
    if(top == -1)
        cout << "Stack is Empty\n";
    else
    {
        cout << "Stack elements are:\n";
        for(int i = top; i >= 0; i--)
            cout << stack[i] << endl;
    }
}

int main()
{
    push(10);
    push(20);
    push(30);

    display();

    pop();

    display();

    return 0;
}
