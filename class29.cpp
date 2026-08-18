#include<iostream>
using namespace std;
struct node
{
    int data;
    struct node *next;
};
struct node *top = NULL, *temp, *p;
int countElements()
{
    int c = 0;
    p = top;
    while(p != NULL)
    {
        c++;
        p = p->next;
    }
    return c;
}
bool isDuplicate(int ele)
{
    p = top;
    while(p != NULL)
    {
        if(p->data == ele)
        {
            return true;
        }
        p = p->next;
    }
    return false;
}
void push(int ele)
{
    temp = new struct node;
    temp->data = ele;
    if(top == NULL)
    {
        temp->next = NULL;
    }
    else
    {
        temp->next = top;
    }
    top = temp;
    cout << endl << ele << " pushed onto stack.";
}
void pop()
{
    if(top == NULL)
    {
        cout << endl << "Stack Underflow! (Stack is empty)";
    }
    else
    {
        p = top;
        cout << endl << "Popped element: " << p->data;
        top = top->next;
        delete p;
    }
}
void peek()
{
    if(top == NULL)
    {
        cout << endl << "Stack is empty!";
    }
    else
    {
        cout << endl << "Element at the top (Peek): " << top->data;
    }
}
void searchByValue(int val)
{
    p = top;
    int pos = 1;
    bool found = false;
    cout << endl << "Searching for value " << val << " from top to bottom...";
    while(p != NULL)
    {
        if(p->data == val)
        {
            cout << endl << "Found at position " << pos << " from top.";
            found = true;
        }
        p = p->next;
        pos++;
    }
    if(!found)
    {
        cout << endl << "Value not found in the stack.";
    }
}
void display()
{
    if(top == NULL)
    {
        cout << endl << "Stack is empty!";
        return;
    }
    p = top;
    cout << endl << "--- Stack State (Top to Bottom) ---" << endl;
    while(p != NULL)
    {
        cout << "|  " << p->data << "  |" << endl;
        p = p->next;
    }
    cout << "------- (Total Elements: " << countElements() << ")";
}
void clearMemory()
{
    while(top != NULL)
    {
        p = top;
        top = top->next;
        delete p;
    }
}
int main()
{
    int n, choice, vOpt;
    do
    {
        cout << endl << "===============================";
        cout << endl << "1. Push Element (Insert)";
        cout << endl << "2. Pop Element (Delete)";
        cout << endl << "3. Peek Top Element";
        cout << endl << "4. Search Value in Stack";
        cout << endl << "5. Display Stack & Total Size";
        cout << endl << "6. Exit";
        cout << endl << "===============================";
        cout << endl << "Enter your choice: ";
        if(!(cin >> choice))
        {
            cout << endl << "Invalid input! Exiting.";
            break;
        }
        switch(choice)
        {
            case 1:
                cout << endl << "Enter the element to push: ";
                cin >> n;
                cout << "Enable unique check? (1-Yes, 0-No): ";
                cin >> vOpt;
                if(vOpt == 1 && isDuplicate(n))
                {
                    cout << endl << "Duplicate value not allowed in unique mode!";
                }
                else
                {
                    push(n);
                }
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                cout << endl << "Enter value to search: ";
                cin >> n;
                searchByValue(n);
                break;
            case 5:
                display();
                break;
            case 6:
                clearMemory();
                cout << endl << "Memory cleared. Thank you!";
                break;
            default:
                cout << endl << "Invalid choice! Try again.";
        }
    } while(choice != 6);
}