// Lab1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include "Lab_1_header.h"

int main()
{
    Node* head = createNewSet(10, 10, 90);
    string result = printSet(head, ".");
    cout << result << endl;

}

