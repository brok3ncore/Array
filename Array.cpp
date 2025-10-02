#include <iostream>
#include <ctime>
#include <cstdlib>
#include "ArrayIntLib.h"

using namespace std;

int main() {
    srand(time(0));
    const int SIZE = 15;
    int arr[SIZE];

    fillRandom(arr, SIZE, 10, 99);

    cout << "Массив (print):" << endl;
    print(arr, SIZE);

    cout << "\nМассив (printS): ";
    printS(arr, SIZE);

    int val = arr[SIZE / 2];
    cout << "\nИщем элемент " << val << endl;
    cout << "findFirst: " << findFirst(arr, SIZE, val) << endl;
    cout << "findLast: " << findLast(arr, SIZE, val) << endl;

    cout << "\nСортировка выбором:" << endl;
    sortSelect(arr, SIZE);
    printS(arr, SIZE);

    cout << "\nПоиск бинарным методом элемента " << val << ": " 
         << findBin(arr, SIZE, val) << endl;

    fillRandom(arr, SIZE, 10, 99);
    cout << "\nНовый массив:" << endl;
    printS(arr, SIZE);

    cout << "Сортировка вставкой:" << endl;
    sortInsert(arr, SIZE);
    printS(arr, SIZE);

    return 0;
}
