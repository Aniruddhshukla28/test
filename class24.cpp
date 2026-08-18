#include<iostream>
using namespace std;
struct node {
    int data;
    struct node *next;
};
struct node *start,*temp,*p,*q;
void insertAtFirstSLL(int ele) {
    temp=new struct node;
    temp->data=ele;
    if(start==NULL) temp->next=NULL;
    else temp->next=start;
    start=temp;
}
void insertAtLast(int ele) {
    temp=new struct node;
    temp->data=ele;
    temp->next=NULL;
    if(start==NULL) start=temp;
    else {
        p=start;
        while(p->next!=NULL) p=p->next;
        p->next=temp;
    }
}
void deleteatfirst() {
    if(start==NULL) cout<<endl<<"deletion is not posssible";
    else {
        p=start;
        cout<<endl<<"deleted element"<<p->data;
        start=start->next;
        delete p;
    }
}
void deleteAtLast() {
    if(start==NULL) cout<<endl<<"list is empty";
    else {
        p=start;
        while(p->next!=NULL) {
            q=p;
            p=p->next;
        }
        cout<<endl<<"deleted element"<<p->data;
        if(p==start) start=NULL;
        else q->next=NULL;
        delete p;
    }
}
void display() {
    if(start==NULL) {
        cout<<endl<<"List is empty";
        return;
    }
    p=start;
    while(p!=NULL) {
        cout<<p->data<<" -> ";
        p=p->next;
    }
    cout<<"NULL";
}
int main() {
    int n,choice;
    start=NULL;
    do {
        cout<<endl<<"1.insert at first";
        cout<<endl<<"2.insert at last";
        cout<<endl<<"3.delete at first";
        cout<<endl<<"4.delete at last";
        cout<<endl<<"5.display";
        cout<<endl<<"6.exit";
        cout<<endl<<"entre your choice";
        cin>>choice;
        switch(choice) {
            case 1:
                cout<<endl<<"entre the element ";
                cin>>n;
                insertAtFirstSLL(n);
                break;
            case 2:
                cout<<endl<<"entre the element ";
                cin>>n;
                insertAtLast(n);
                break;
            case 3:
                deleteatfirst();
                break;
            case 4:
                deleteAtLast();
                break;
            case 5:
                display();
                break;
            case 6:
                cout<<endl<<"thank you ";
                break;
        }
    } while(choice!=6);
    return 0;
}