#include <iostream>
#include <Windows.h>
#include <cmath>
using namespace std;

void Create(int* a, const int size, const int Low, const int High)
{
	for (int i = 0; i < size; i++)
		a[i] = Low + rand() % (High - Low + 1);
}

void Print(int* a, const int size)
{
	for (int i = 0; i < size; i++)
		cout << a[i] << " ";
	cout << endl;
}

void SwapElemsWithOddAndEvenIndices(int* a, const int size)
{
	for (int i = 0; i < size - 1; i += 2)
	{
		swap(a[i], a[i + 1]);
	}
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	srand((int)time(NULL));
	const int n = 10;
	int a[n];
	int Low = -10;
	int High = 10;
	Create(a, n, Low, High);
	cout << "Початковий масив: " << endl;
	Print(a, n);
	cout << "Масив після перестановки елементів з непарними та парними індексами: " << endl;
	SwapElemsWithOddAndEvenIndices(a, n);
	Print(a, n);
}

