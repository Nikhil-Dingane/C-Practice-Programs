#include <iostream>

struct Node
{
	public:
		int mData;
		Node* mNext;
};

void display(Node* head)
{
	while(head != NULL)
	{
		std::cout << head->mData << " -> ";
		head = head->mNext;
	}
	std::cout << "NULL" << std::endl;
}

void ReverseLinkedList(Node** head)
{
	Node *prev = NULL, *curr = *head, *next = NULL;
	while(curr != NULL)
	{
		next = curr->mNext;
		curr->mNext = prev;
		prev = curr;
		curr = next;
	}

	*head = prev;
}

int main()
{
	Node* head = NULL, *current = NULL, *node = NULL;
	for(int i = 0; i < 11; i++)
	{
		node = new Node;
		node->mData = i;
		node->mNext = NULL; 

		if(head == NULL)
		{
			head = node;
			current = head;
		}
		else
		{
			current->mNext = node;
			current = node;
		}
			
	}

	display(head);

	ReverseLinkedList(&head);

	display(head);

	return 0;
}
