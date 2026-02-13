#include <iostream>

struct Node
{
	public:
		int mData;
		Node* mNext;
};

Node* findMid(Node* head)
{
	Node* turtle = head;
	Node* hare = head->mNext;

	while(turtle != NULL && hare != NULL && hare->mNext != NULL)
	{
		turtle = turtle->mNext;
		hare = hare->mNext->mNext;
	}
	return turtle;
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

	std::cout << "Mid: " << ((node = findMid(head)) ? node->mData : NULL) << std::endl;

	return 0;
}
