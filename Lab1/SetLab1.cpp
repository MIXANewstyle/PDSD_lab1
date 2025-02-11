#include "Lab_1_header.h"

#include <iostream>

using namespace std;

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


