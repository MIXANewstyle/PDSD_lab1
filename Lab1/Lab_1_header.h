#pragma once

#pragma once


#include <string>
#include <sstream>
#include <iostream>


using namespace std;

struct Node {
	int val;
	Node* next = nullptr;
	Node(int _val) : val(_val), next(nullptr) {}
};

Node *createEmptySet();

bool isEmpty(Node* elem);

bool isInSet(Node* firstElem, int valueOfElem);

Node *addToBegin(Node* , int );

Node *createNewSet(int countOfElements, int minValue, int maxValue);

int getPowerOfSet(Node* firstElem);

string printSet(Node* firstElem, string separator);

Node* deleteSet(Node* firstElem);

int getRandomInt(int minValue, int maxValue);