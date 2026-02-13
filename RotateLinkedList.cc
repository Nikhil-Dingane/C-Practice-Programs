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

void RotateLinkedList(Node** head)
{
	Node *tempNode = *head;
	while(tempNode->mNext != NULL && tempNode->mNext->mNext != NULL)
	{
		tempNode = tempNode->mNext;
	}

	tempNode->mNext->mNext = *head;
	*head = tempNode->mNext;
	tempNode->mNext = NULL;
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

	RotateLinkedList(&head);
	RotateLinkedList(&head);
	RotateLinkedList(&head);

	display(head);

	return 0;
}
