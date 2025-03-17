#include <iostream>
#include "Lab_1_header_Ayupov.h"



int main()
{
    setlocale(LC_ALL, "Russian");
    MySet SetA;
    Node* SetA;
    int size = tmp.GetRandomInt(6, 9);
    MySet A = MySet(size, 1, 100);
    cout << "Создано множество А" << endl;
    cout << "Мощность множества A -> " << A.GetPowerOfSet() << endl;
    cout << "Вывод множества А -> " << A.PrintSet("|") << endl;
    A.DeleteSet();
    cout << "Удаление множества А " << endl;
    cout << "Мощность множества A -> " << A.GetPowerOfSet() << endl;
    cout << "Вывод множества А -> " << A.PrintSet("|") << endl;

    //cout << "Мощность множества A -> " << getPowerOfSet(A) << endl;
    //cout << "Вывод множества А -> " << printSet(A, "|") << endl;
    //A = deleteSet(A);
    //cout << "Удаление множества А " << endl;
    //cout << "Мощность множества A -> " << getPowerOfSet(A) << endl;
    //cout << "Вывод множества А -> " << printSet(A, "|") << endl;

    //Node* setA = createNewSet(size, 1, 100);
    //cout << "Создано множество setA -> " << printSet(setA, "|") << endl;
    //Node* setB = createNewSet(size, 1, 100);
    //cout << "Создано множество setB -> " << printSet(setB, "|") << endl;

    //Node* resultSetA = differenceTwoSets(setA, setB);
    //Node* resultSetB = differenceTwoSets(setB, setA);
    //cout << "Разность setA \\ setB: " << printSet(resultSetA, "|") << endl;
    //cout << "Разность setB \\ setA: " << printSet(resultSetB, "|") << endl;

    //Node* B = createNewSet(size, 1, 100);
    //cout << "Создано множество B -> " << printSet(B, "|") << endl;
    //Node* C = combiningTwoSets(A, B);
    //cout << "Вывод множества C -> " << printSet(C, "|") << endl;

    //Node* D = intersectionTwoSets(A, B);
    //cout << "Вывод множества D -> " << printSet(D, "|") << endl;

    //Node* setG = createNewSet(size, 1, 100);
    //cout << "Создано множество setG -> " << printSet(setG, "|") << endl;
    //Node* setJ = createNewSet(size, 1, 100);
    //cout << "Создано множество setJ -> " << printSet(setJ, "|") << endl;

    //Node* resultSymmetrical = symmetricalDifferenceTwoSets(setG, setJ);

    //std::cout << "Симметричная разность setG и setJ: " << printSet(resultSymmetrical, "|") << endl;
}

