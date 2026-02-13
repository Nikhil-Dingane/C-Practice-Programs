#include <iostream>
#include <stack>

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

Node* nthNodeFromEnd(Node *head, int posFromEnd)
{
	static int indexFromLast = 0;
	static Node* nthNodeFromLast = NULL;
	if(head != NULL)
	{
		nthNodeFromEnd(head->mNext, posFromEnd);
		indexFromLast++;
		if(posFromEnd == indexFromLast)
			nthNodeFromLast = head;
	}
	return nthNodeFromLast;
}

Node* nthNodeFromEndV2(Node* head, int posFromEnd)
{
	std::stack<Node*> nodes;

	while(head != NULL)
	{
		nodes.push(head);
		head = head->mNext;
	}

	int pos = 1;

	while(!nodes.empty())
	{
		head = nodes.top();
		nodes.pop();
		if(pos++ == posFromEnd)
			break;
	}
	return head;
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
	Node* nthNodeFromLast = nthNodeFromEnd(head, 7);

	if(nthNodeFromLast)
		std::cout << "nthNodeFromEnd: " << nthNodeFromLast->mData << std::endl;
	else
		std::cout << "Didn't find the nth node" << std::endl;
	
	nthNodeFromLast = nthNodeFromEndV2(head, 7);

	if(nthNodeFromLast)
		std::cout << "nthNodeFromEnd: " << nthNodeFromLast->mData << std::endl;
	else
		std::cout << "Didn't find the nth node" << std::endl;


	return 0;
}
