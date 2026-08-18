#include<iostream>
using namespace std;
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};
struct node *start,*temp,*p,*q;
int countNodes()
{
    int c=0;
    p=start;
    while(p!=NULL)
    {
        c++;
        p=p->next;
    }
    return c;
}
bool isDuplicate(int ele)
{
    p=start;
    while(p!=NULL)
    {
        if(p->data==ele)
        {
            return true;
        }
        p=p->next;
    }
    return false;
}
void insertAtFirstDLL(int ele)
{
    temp=new struct node;
    temp->data=ele;
    temp->prev=NULL;
    if(start==NULL)
    {
        temp->next=NULL;
    }
    else
    {
        temp->next=start;
        start->prev=temp;
    }
    start=temp;
}
void insertAtLast(int ele)
{
    temp=new struct node;
    temp->data=ele;
    temp->next=NULL;
    if(start==NULL)
    {
        temp->prev=NULL;
        start=temp;
    }
    else
    {
        p=start;
        while(p->next!=NULL)
        {
            p=p->next;
        }
        p->next=temp;
        temp->prev=p;
    }
}
void insertBetween(int ele, int pos)
{
    if(pos==1)
    {
        insertAtFirstDLL(ele);
        return;
    }
    temp=new struct node;
    temp->data=ele;
    p=start;
    for(int i=1; i<pos-1 && p!=NULL; i++)
    {
        p=p->next;
    }
    if(p==NULL)
    {
        cout<<endl<<"Invalid position!";
        delete temp;
    }
    else
    {
        temp->next=p->next;
        temp->prev=p;
        if(p->next!=NULL)
        {
            p->next->prev=temp;
        }
        p->next=temp;
    }
}
void deleteatfirst()
{
    if(start==NULL)
    {
        cout<<endl<<"Deletion is not possible (List Empty)";
    }
    else
    {
        p=start;
        cout<<endl<<"Deleted element: "<<p->data;
        start=start->next;
        if(start!=NULL)
        {
            start->prev=NULL;
        }
        delete p;
    }
}
void deleteAtLast()
{
    if(start==NULL)
    {
        cout<<endl<<"List is empty";
    }
    else
    {
        p=start;
        while(p->next!=NULL)
        {
            p=p->next;
        }
        cout<<endl<<"Deleted element: "<<p->data;
        if(p==start)
        {
            start=NULL;
        }
        else
        {
            p->prev->next=NULL;
        }
        delete p;
    }
}
void deleteBetween(int pos)
{
    if(start==NULL)
    {
        cout<<endl<<"List is empty";
        return;
    }
    p=start;
    if(pos==1)
    {
        start=start->next;
        if(start!=NULL)
        {
            start->prev=NULL;
        }
        cout<<endl<<"Deleted element: "<<p->data;
        delete p;
        return;
    }
    for(int i=1; i<pos && p!=NULL; i++)
    {
        p=p->next;
    }
    if(p==NULL)
    {
        cout<<endl<<"Position not found!";
    }
    else
    {
        p->prev->next=p->next;
        if(p->next!=NULL)
        {
            p->next->prev=p->prev;
        }
        cout<<endl<<"Deleted element: "<<p->data;
        delete p;
    }
}
void deleteByValue(int val)
{
    if(start==NULL)
    {
        cout<<endl<<"List is empty";
        return;
    }
    p=start;
    if(p->data==val)
    {
        start=start->next;
        if(start!=NULL)
        {
            start->prev=NULL;
        }
        cout<<endl<<"Deleted element: "<<p->data;
        delete p;
        return;
    }
    while(p!=NULL && p->data!=val)
    {
        p=p->next;
    }
    if(p==NULL)
    {
        cout<<endl<<"Value not found in list!";
    }
    else
    {
        p->prev->next=p->next;
        if(p->next!=NULL)
        {
            p->next->prev=p->prev;
        }
        cout<<endl<<"Deleted element: "<<p->data;
        delete p;
    }
}
void updateNode(int pos, int newVal)
{
    p=start;
    for(int i=1; i<pos && p!=NULL; i++)
    {
        p=p->next;
    }
    if(p==NULL)
    {
        cout<<endl<<"Invalid position!";
    }
    else
    {
        p->data=newVal;
        cout<<endl<<"Node updated successfully!";
    }
}
void reverseList()
{
    if(start==NULL) return;
    struct node *current=start, *tempPrev=NULL;
    while(current!=NULL)
    {
        tempPrev=current->prev;
        current->prev=current->next;
        current->next=tempPrev;
        start=current;
        current=current->prev;
    }
    cout<<endl<<"List reversed successfully!";
}
void searchNode(int key)
{
    p=start;
    int pos=1;
    while(p!=NULL)
    {
        if(pos==key)
        {
            cout<<endl<<"Node "<<key<<" is Available. Value at this node is: "<<p->data;
            return;
        }
        p=p->next;
        pos++;
    }
    cout<<endl<<"Node "<<key<<" is Not Available (Total nodes: "<<countNodes()<<")";
}
void searchByValue(int val)
{
    p=start;
    int pos=1, count=0;
    cout<<endl<<"Searching for value "<<val<<"...";
    while(p!=NULL)
    {
        if(p->data==val)
        {
            cout<<endl<<"Found at node position: "<<pos;
            count++;
        }
        p=p->next;
        pos++;
    }
    if(count==0)
    {
        cout<<endl<<"Value not found in the list.";
    }
    else
    {
        cout<<endl<<"Total occurrences found: "<<count;
    }
}
void sortList(int order)
{
    if(start==NULL)
    {
        return;
    }
    struct node *i, *j;
    int tempVal;
    for(i=start; i->next!=NULL; i=i->next)
    {
        for(j=i->next; j!=NULL; j=j->next)
        {
            if((order==1 && i->data > j->data) || (order==2 && i->data < j->data))
            {
                tempVal=i->data;
                i->data=j->data;
                j->data=tempVal;
            }
        }
    } 
    cout<<endl<<"List sorted successfully!";
}
void display()
{
    if(start==NULL)
    {
        cout<<endl<<"List is empty";
        return;
    }
    p=start;
    cout<<endl<<"Linked List (Forward): ";
    while(p!=NULL)
    {
        cout<<p->data<<" <-> ";
        p=p->next;
    }
    cout<<"NULL (Total Nodes: "<<countNodes()<<")";
}
void displayReverse()
{
    if(start==NULL)
    {
        cout<<endl<<"List is empty";
        return;
    }
    p=start;
    while(p->next!=NULL)
    {
        p=p->next;
    }
    cout<<endl<<"Linked List (Backward): ";
    while(p!=NULL)
    {
        cout<<p->data<<" <-> ";
        p=p->prev;
    }
    cout<<"NULL";
}
void clearMemory()
{
    while(start!=NULL)
    {
        p=start;
        start=start->next;
        delete p;
    }
}
int main()
{
    int n,choice,pos,key,order,vOpt;
    start=NULL;
    do
    {
        cout<<endl<<"===============================";
        cout<<endl<<"1. Insert at First";
        cout<<endl<<"2. Insert at Last";
        cout<<endl<<"3. Insert Between Nodes";
        cout<<endl<<"4. Delete at First";
        cout<<endl<<"5. Delete at Last";
        cout<<endl<<"6. Delete Between Nodes";
        cout<<endl<<"7. Delete by Value";
        cout<<endl<<"8. Update Node Value";
        cout<<endl<<"9. Reverse List";
        cout<<endl<<"10. Search Node by Number";
        cout<<endl<<"11. Search by Value / Count Duplicates";
        cout<<endl<<"12. Sort List (Asc/Desc)";
        cout<<endl<<"13. Display List & Total Nodes";
        cout<<endl<<"14. Display List in Reverse (Backward)";
        cout<<endl<<"15. Exit";
        cout<<endl<<"===============================";
        cout<<endl<<"Enter your choice: ";
        if(!(cin>>choice))
        {
            cout<<endl<<"Invalid input! Exiting.";
            break;
        }
        switch(choice)
        {
            case 1:
                cout<<endl<<"Enter the element: ";
                cin>>n;
                cout<<"Enable unique check? (1-Yes, 0-No): ";
                cin>>vOpt;
                if(vOpt==1 && isDuplicate(n))
                {
                    cout<<endl<<"Duplicate value not allowed!";
                }
                else
                {
                    insertAtFirstDLL(n);
                }
                break;
            case 2:
                cout<<endl<<"Enter the element: ";
                cin>>n;
                cout<<"Enable unique check? (1-Yes, 0-No): ";
                cin>>vOpt;
                if(vOpt==1 && isDuplicate(n))
                {
                    cout<<endl<<"Duplicate value not allowed!";
                }
                else
                {
                    insertAtLast(n);
                }
                break;
            case 3:
                cout<<endl<<"Enter the element: ";
                cin>>n;
                cout<<"Enter the position: ";
                cin>>pos;
                cout<<"Enable unique check? (1-Yes, 0-No): ";
                cin>>vOpt;
                if(vOpt==1 && isDuplicate(n))
                {
                    cout<<endl<<"Duplicate value not allowed!";
                }
                else
                {
                    insertBetween(n, pos);
                }
                break;
            case 4:
                deleteatfirst();
                break;
            case 5:
                deleteAtLast();
                break;
            case 6:
                cout<<endl<<"Enter the node position to delete: ";
                cin>>pos;
                deleteBetween(pos);
                break;
            case 7:
                cout<<endl<<"Enter the value to delete: ";
                cin>>n;
                deleteByValue(n);
                break;
            case 8:
                cout<<endl<<"Enter the node position to update: ";
                cin>>pos;
                cout<<"Enter the new value: ";
                cin>>n;
                updateNode(pos, n);
                break;
            case 9:

                reverseList();
                break;
            case 10:
                cout<<endl<<"Enter node number to search (e.g. 5): ";
                cin>>key;
                searchNode(key);
                break;
            case 11:
                cout<<endl<<"Enter value to search: ";
                cin>>n;
                searchByValue(n);
                break;
            case 12:

                cout<<endl<<"Choose Sorting Order:\n1. Ascending\n2. Descending\nEnter choice: ";
                cin>>order;
                if(order==1 || order==2)
                
                {
                    sortList(order);
                }

                else

                {
                    cout<<endl<<"Invalid Choice!";
                }
                break;
            case 13:
                display();
                break;
            case 14:
                displayReverse();
                break;
            case 15:
                clearMemory();
                cout<<endl<<"Memory cleared. Thank you!";
                break;
            default:
                cout<<endl<<"Invalid choice! Try again.";
        }
    } while(choice!=15);
}