#include <iostream>
#include "Lab_1_header.h"



int main()
{
    setlocale(LC_ALL, "Russian");
    Node* A = createEmptySet();
    A = addToBegin(A, 15);
    A = addToBegin(A, 20);

    Node* B = createEmptySet();
    B = addToBegin(B, 15);
    B = addToBegin(B, 20);
    cout << printSet(A, " ") << endl;
    cout << printSet(B, " ") << endl;

    cout << isEqualitySets(B, A);

}

