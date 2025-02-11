#include <iostream>
#include "Lab_1_header.h"

int main()
{
    Node* head = createNewSet(10, 10, 90);
    string result = printSet(head, ".");
    cout << result << endl;

}

