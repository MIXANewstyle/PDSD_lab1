#include "Lab_1_header.h"

Node *createEmptySet()
{
	Node *elem = NULL;
	return elem;
}

bool isEmpty(Node *elem)
{
	if (elem == NULL)
	{
		return true;
	}
	return false;
}

Node *addToBegin(Node *firstElem, int valueOfElem)
{
	Node *a = firstElem;
	Node *newElem = new Node(valueOfElem);
	newElem->next = a;
	return newElem;
}

Node *createNewSet(int countOfElements, int minValue, int maxValue)
{
	Node *head = new Node(getRandomInt(minValue, maxValue));
	Node *current = head;

	for (int i = 1; i < countOfElements; i++)
	{
		current->next = new Node(getRandomInt(minValue, maxValue));
		current = current->next;
	}

	return head;
}

string printSet(Node *firstElem, string separator)
{
	stringstream streamStr;
	Node *current = firstElem;

	while (current != nullptr)
	{
		streamStr << current->val;
		streamStr << separator;
		current = current->next;
	}
	string result = streamStr.str();
	result.pop_back();
	return result;
}

bool isInSet(Node* firstElem, int valueOfElem)
{
	Node* current = firstElem;

	do
	{
		if (valueOfElem != current->val)
		{
			current = firstElem->next;
		}
		else { return true; }

	} while (current != nullptr);

	return false;
}

int getPowerOfSet(Node* firstElem)
{
	int value = 0;
	Node* current = firstElem;

	do
	{
		value++;
		current = firstElem->next;

	} while (current != nullptr);

	return value;
}