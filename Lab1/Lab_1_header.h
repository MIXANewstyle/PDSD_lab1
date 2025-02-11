#pragma once

#pragma once

#include <iostream>

using namespace std;

struct Node {
	int val;
	Node* next;
	Node(int _val) : val(_val), next(nullptr) {}
};

Node* createEmptySet() {}

bool isEmpty(Node* elem) {}

bool isInSet(Node* firstElem, int valueOfElem) {}

Node* addToBegin(Node* firstElem, int valueOfElem) {}

Node* createNewSet(int countOfElements, int minValue, int maxValue) {}

int getPowerOfSet(Node* firstElem) {}

string printSet(Node* firstElem, string separator) {}

Node* deleteSet(Node* firstElem) {}
