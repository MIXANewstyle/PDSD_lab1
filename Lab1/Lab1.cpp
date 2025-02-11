// Lab1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include "Lab_1_header.h"

int main()
{
    Node* head = createNewSet(3, 1, 10);
    cout << deleteSet(head) << endl;
    string result = printSet(head, ".");
    cout << result << endl;
    /*cout << isInSet(head, 7) << endl;
    cout << getPowerOfSet(head) << endl;*/
    
}

