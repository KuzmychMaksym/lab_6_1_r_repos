// lab_6_1_r.cpp 
// Лабораторна робота № 6_1
// Рекурсивний спосіб
// Кузьмич Максим 
// Варіант 27

#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i)
{
	a[i] = Low + rand() % (High - Low + 1);
	if (i < size - 1)
		Create(a, size, Low, High, i + 1);
}

void Print(int* a, const int size, int i)
{
	cout << setw(4) << a[i];
	if (i < size - 1)
		Print(a, size, i + 1);
	else
		cout << endl;
}

void Obrahynok(int* a, const int size, int i, int& obeject, int& sum)
{
	if (i < size) {
		if (a[i] > 0 || a[i] % 3 != 0) {
			obeject++;
			sum += a[i];
			a[i] = 0;
		}
		Obrahynok(a, size, i + 1, obeject, sum);
	}
}

int main()
{
	srand((unsigned)time(NULL));

	const int size = 22;
	int a[size];
	int Low = -10;
	int High = 35;
	int count = 0;
	int sum = 0;

	Create(a, size, Low, High, 0);
	Print(a, size, 0);
	Obrahynok(a, size, 0, count, sum);

	cout << "count = " << count << endl;
	cout << "sum = " << sum << endl;
	Print(a, size, 0);
}
