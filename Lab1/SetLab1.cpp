#include "Lab_1_header.h"

Node *createEmptySet()
{
	Node *elem = nullptr;
	return elem;
}

bool isEmpty(Node *elem)
{
	if (elem == nullptr)
	{
		return true;
	}
	return false;
}

Node *addToBegin(Node *firstElem, int valueOfElem)
{
	if (isInSet(firstElem, valueOfElem)) {
		return 0;
	}
	else {
		Node* a = firstElem;
		Node* newElem = new Node(valueOfElem);
		newElem->next = a;
		return newElem;
	}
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
	if (!isEmpty(firstElem)) {
		stringstream streamStr;
		Node* current = firstElem;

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
	return "Множество пустое!";
	
}

bool isInSet(Node* firstElem, int valueOfElem)
{
	Node* current = firstElem;

	if (isEmpty(firstElem)) { return false; }

	do
	{
		if (valueOfElem != current->val)
		{
			current = current->next;
		}
		else { return true; }

	} while (current != nullptr);

	return false;
}

int getPowerOfSet(Node* firstElem)
{
	int value = 0;
	Node* current = firstElem;
	
	if (isEmpty(firstElem)) { return value; }

	do
	{
		value++;
		current = current->next;

	} while (current != nullptr);

	return value;
}

int getRandomInt(int minValue, int maxValue) {
	return minValue + rand() % (maxValue - minValue + 1);
}

Node* deleteSet(Node* firstElem)
{
	int count = getPowerOfSet(firstElem);
	Node* current = firstElem;

	while (current != nullptr) {
		Node* next = current->next; 
		delete current;             
		current = next;            
	}

	return nullptr;
}
