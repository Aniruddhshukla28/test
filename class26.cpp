#include<iostream>
using namespace std;
struct node 
{
    int data;
    struct node *next;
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
void insertAtFirstSLL(int ele) 
{
    temp=new struct node;
    temp->data=ele;
    if(start==NULL) 
    {
        temp->next=NULL;
    }
    else 
    {
        temp->next=start;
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
    }
}
void insertBetween(int ele, int pos) 
{
    temp=new struct node;
    temp->data=ele;
    if(pos==1) 
    {
        temp->next=start;
        start=temp;
        return;
    }
    p=start;
    for(int i=1; i<pos-1 && p!=NULL; i++) 
    {
        p=p->next;
    }
    if(p==NULL) 
    {
        cout<<"\nInvalid position!";
        delete temp;
    } 
    else 
    {
        temp->next=p->next;
        p->next=temp;
    }
}
void deleteatfirst() 
{
    if(start==NULL) 
    {
        cout<<"\nDeletion is not possible (List Empty)";
    }
    else 
    {
        p=start;
        cout<<"\nDeleted element: "<<p->data;
        start=start->next;
        delete p;
    }
}
void deleteAtLast() 
{
    if(start==NULL) 
    {
        cout<<"\nList is empty";
    }
    else 
    {
        p=start;
        while(p->next!=NULL) 
        {
            q=p;
            p=p->next;
        }
        cout<<"\nDeleted element: "<<p->data;
        if(p==start) 
        {
            start=NULL;
        }
        else 
        {
            q->next=NULL;
        }
        delete p;
    }
}
void deleteBetween(int pos) 
{
    if(start==NULL) 
    {
        cout<<"\nList is empty";
        return;
    }
    p=start;
    if(pos==1) 
    {
        start=start->next;
        cout<<"\nDeleted element: "<<p->data;
        delete p;
        return;
    }
    for(int i=1; i<pos && p!=NULL; i++) 
    {
        q=p;
        p=p->next;
    }
    if(p==NULL) 
    {
        cout<<"\nPosition not found!";
    }
    else 
    {
        q->next=p->next;
        cout<<"\nDeleted element: "<<p->data;
        delete p;
    }
}
void deleteByValue(int val) 
{
    if(start==NULL) 
    {
        cout<<"\nList is empty";
        return;
    }
    p=start;
    if(p->data==val) 
    {
        start=start->next;
        cout<<"\nDeleted element: "<<p->data;
        delete p;
        return;
    }
    while(p!=NULL && p->data!=val) 
    {
        q=p;
        p=p->next;
    }
    if(p==NULL) 
    {
        cout<<"\nValue not found in list!";
    }
    else 
    {
        q->next=p->next;
        cout<<"\nDeleted element: "<<p->data;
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
        cout<<"\nInvalid position!";
    }
    else 
    {
        p->data=newVal;
        cout<<"\nNode updated successfully!";
    }
}
void reverseList() 
{
    struct node *prev=NULL, *current=start, *next=NULL;
    while(current!=NULL) 
    {
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    start=prev;
    cout<<"\nList reversed successfully!";
}
void searchNode(int key) 
{
    p=start;
    int pos=1;
    while(p!=NULL) 
    {
        if(pos==key) 
        {
            cout<<"\nNode "<<key<<" is Available. Value at this node is: "<<p->data;
            return;
        }
        p=p->next;
        pos++;
    }
    cout<<"\nNode "<<key<<" is Not Available (Total nodes: "<<countNodes()<<")";
}
void searchByValue(int val) 
{
    p=start;
    int pos=1, count=0;
    cout<<"\nSearching for value "<<val<<"...";
    while(p!=NULL) 
    {
        if(p->data==val) 
        {
            cout<<"\nFound at node position: "<<pos;
            count++;
        }
        p=p->next;
        pos++;
    }
    if(count==0) 
    {
        cout<<"\nValue not found in the list.";
    }
    else 
    {
        cout<<"\nTotal occurrences found: "<<count;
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
    cout<<"\nList sorted successfully!";
}
void display() 
{
    if(start==NULL) 
    {
        cout<<"\nList is empty";
        return;
    }
    p=start;
    cout<<"\nLinked List: ";
    while(p!=NULL) 
    {
        cout<<p->data<<" -> ";
        p=p->next;
    }
    cout<<"NULL (Total Nodes: "<<countNodes()<<")";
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
        cout<<"\n===============================";
        cout<<"\n1. Insert at First";
        cout<<"\n2. Insert at Last";
        cout<<"\n3. Insert Between Nodes";
        cout<<"\n4. Delete at First";
        cout<<"\n5. Delete at Last";
        cout<<"\n6. Delete Between Nodes";
        cout<<"\n7. Delete by Value";
        cout<<"\n8. Update Node Value";
        cout<<"\n9. Reverse List";
        cout<<"\n10. Search Node by Number";
        cout<<"\n11. Search by Value / Count Duplicates";
        cout<<"\n12. Sort List (Asc/Desc)";
        cout<<"\n13. Display List & Total Nodes";
        cout<<"\n14. Exit";
        cout<<"\n===============================";
        cout<<"\nEnter your choice: ";
        if(!(cin>>choice)) 
        {
            cout<<"\nInvalid input! Exiting.";
            break;
        }
        switch(choice) 
        {
            case 1:
                cout<<"\nEnter the element: ";
                cin>>n;
                cout<<"Enable unique check? (1-Yes, 0-No): ";
                cin>>vOpt;
                if(vOpt==1 && isDuplicate(n)) 
                {
                    cout<<"\nDuplicate value not allowed!";
                }
                else 
                {
                    insertAtFirstSLL(n);
                }
                break;
            case 2:
                cout<<"\nEnter the element: ";
                cin>>n;
                cout<<"Enable unique check? (1-Yes, 0-No): ";
                cin>>vOpt;
                if(vOpt==1 && isDuplicate(n)) 
                {
                    cout<<"\nDuplicate value not allowed!";
                }
                else 
                {
                    insertAtLast(n);
                }
                break;
            case 3:
                cout<<"\nEnter the element: ";
                cin>>n;
                cout<<"Enter the position: ";
                cin>>pos;
                cout<<"Enable unique check? (1-Yes, 0-No): ";
                cin>>vOpt;
                if(vOpt==1 && isDuplicate(n)) 
                {
                    cout<<"\nDuplicate value not allowed!";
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
                cout<<"\nEnter the node position to delete: ";
                cin>>pos;
                deleteBetween(pos);
                break;
            case 7:
                cout<<"\nEnter the value to delete: ";
                cin>>n;
                deleteByValue(n);
                break;
            case 8:
                cout<<"\nEnter the node position to update: ";
                cin>>pos;
                cout<<"Enter the new value: ";
                cin>>n;
                updateNode(pos, n);
                break;
            case 9:
                reverseList();
                break;
            case 10:
                cout<<"\nEnter node number to search (e.g. 5): ";
                cin>>key;
                searchNode(key);
                break;
            case 11:
                cout<<"\nEnter value to search: ";
                cin>>n;
                searchByValue(n);
                break;
            case 12:
                cout<<"\nChoose Sorting Order:\n1. Ascending\n2. Descending\nEnter choice: ";
                cin>>order;
                if(order==1 || order==2) 
                {
                    sortList(order);
                }
                else 
                {
                    cout<<"\nInvalid Choice!";
                }
                break;
            case 13:
                display();
                break;
            case 14:
                clearMemory();
                cout<<"\nMemory cleared. Thank you!";
                break;
            default:
                cout<<"\nInvalid choice! Try again.";
        }
    } while(choice!=14);
 
}