#include<iostream>
using namesapce std;
template <typename>
class node
{
	public:
		T data;
		node <T>* next;
};
template <class T>
class singly linked list
{
	private:
		node<T>* head;
	public:
		singly linked list()
		{
			head=NULL;
		}
		void insert(T value)
		{
			node<T>* newnode=newnode<T>;
			newnode->data=value;
			newnode->next=NULL;
			if (head==NULL)
			{
				head=newnode;
			}
			else
			{
				node<T>* temp=head;
				while(temp->next!==NULL)
				{
					temp=temp->next;
					temp->next=newnode;
				}
			}
		}
		void remove()
		{
			if(head!=NULL)
			{
				cout<<"list empty";
				return;
			}
		}
}
