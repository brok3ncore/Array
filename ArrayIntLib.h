#ifndef ARRAYINTLIB_H
#define ARRAYINTLIB_H

void print(const int arr[], int size);
void printS(const int arr[], int size);
void fillRandom(int arr[], int size, int minVal, int maxVal);
int findFirst(const int arr[], int size, int value);
int findLast(const int arr[], int size, int value);
int findBin(const int arr[], int size, int value);
void sortSelect(int arr[], int size);
void sortInsert(int arr[], int size);

#endif
