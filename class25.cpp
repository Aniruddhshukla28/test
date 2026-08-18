#include<iostream>
using namespace std;
struct node 

{
    int data;
    struct node *next;
};

struct node *start,*temp,*p,*q;
void insertAtFirstSLL(int ele)
 {
    temp=new struct node;
    temp->data=ele;
    if(start==NULL) temp->next=NULL;
    else temp->next=start;
    start=temp;
}

void insertAtLast(int ele)
 {
    temp=new struct node;
    temp->data=ele;
    temp->next=NULL;
    if(start==NULL)
     start=temp;
    else
     {
        p=start;
        while(p->next!=NULL)
         p=p->next;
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
        
    }
    p=start;
    for(int i=1; i<pos-1 && p!=NULL; i++)
     p=p->next;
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
    if(start==NULL) cout<<"\nDeletion is not possible (List Empty)";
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
    if(start==NULL) cout<<"\nList is empty";
    else
     {
        p=start;
        while(p->next!=NULL) {

            q=p;
            p=p->next;
        }
        cout<<"\nDeleted element: "<<p->data;
        if(p==start)
         start=NULL;
        else 
        q->next=NULL;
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
    for(int i=1; i<pos && p!=NULL; i++) {

        q=p;
        p=p->next;
    }
    if(p==NULL)
     cout<<"\nPosition not found!";
    else
     {
        q->next=p->next;
        cout<<"\nDeleted element: "<<p->data;
        delete p;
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
    cout<<"\nNode "<<key<<" is Not Available (Total nodes are less than "<<key<<")";
}
void sortList(int order)
 {
    if(start==NULL) 
    return;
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
    cout<<"NULL";
}
int main()
 {
    int n,choice,pos,key,order;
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
        cout<<"\n7. Reverse List";
        cout<<"\n8. Search Node by Number";
        cout<<"\n9. Sort List (Asc/Desc)";
        cout<<"\n10. Display List";
        cout<<"\n11. Exit";
        cout<<"\n===============================";
        cout<<"\nEnter your choice: ";
        cin>>choice;
        switch(choice)
         {
            case 1:
                cout<<"\nEnter the element: ";
                cin>>n;
                insertAtFirstSLL(n);
                break;
            case 2:
                cout<<"\nEnter the element: ";
                cin>>n;
                insertAtLast(n);
                break;
            case 3:
                cout<<"\nEnter the element: ";
                cin>>n;
                cout<<"Enter the position: ";
                cin>>pos;
                insertBetween(n, pos);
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
                reverseList();
                break;
            case 8:
                cout<<"\nEnter node number to search : ";
                cin>>key;
                searchNode(key);
                break;
            case 9:
                cout<<"\nChoose Sorting Order:\n1. Ascending\n2. Descending\nEnter choice: ";
                cin>>order;
                if(order==1 || order==2) sortList(order);
                else cout<<"\nInvalid Choice!";
                break;
            case 10:
                display();
                break;
            case 11:
                cout<<"\nThank you!";
                break;
            default:
                cout<<"\nInvalid choice! Try again.";
        }
    }
     while(choice!=11);

    
}