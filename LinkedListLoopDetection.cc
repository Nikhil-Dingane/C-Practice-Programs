#include <iostream>

struct Node
{
	public:
		int mData;
		Node* mNext;
};

bool findLoop(Node* head)
{
	Node* turtle = head;
	Node* hare = head->mNext;

	while(turtle != NULL && hare != NULL && hare->mNext != NULL)
	{
		if(turtle == hare)
			return true;
		turtle = turtle->mNext;
		hare = hare->mNext->mNext;
	}

	return false;
}

int main()
{
	Node* head = NULL, *current = NULL, *node = NULL;
	for(int i = 0; i < 10; i++)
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

	node->mNext = head;

	std::cout << "Is loop in the linked list: " << (findLoop(head) ? "Yes" : "No") << std::endl;

	return 0;
}
