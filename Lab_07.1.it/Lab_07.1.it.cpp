//Лабораторна робота 7.1.іт
// Варіант 16

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <time.h>
#include <locale.h>
#include <windows.h>
using namespace std;

void Create(int** z, const int rowCount, const int colCount, const int Low, const int High);
void Print(int** z, const int rowCount, const int colCount);
void Sort(int** z, const int rowCount, const int colCount);
void Change(int** z, const int row1, const int row2, const int colCount);
void Sum(int** z, const int rowCount, const int colCount, int& S);
void Count(int** z, const int rowCount, const int colCount, int& N);
void Replace(int** z, const int rowCount, const int colCount);


int main() 
{
	setlocale(LC_ALL, "Ukrainian");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	srand((unsigned)time(NULL));

	const int rowCount = 7;
	const int colCount = 5;

	int Low = 11;
	int High = 67;

	int S = 0;
	int N = 0;

	int** Z = new int* [rowCount];
	for (int i = 0; i < rowCount; i++)
	{
		Z[i] = new int[colCount];
	}

	Create(Z, rowCount, colCount, Low, High);
	cout << "Початковий масив:" << endl; 
	Print(Z, rowCount, colCount);
	cout << "------------------------------------------" << endl;

	Sort(Z, rowCount, colCount);
	cout << "Впорядкований масив:" << endl;
	Print(Z, rowCount, colCount);
	cout << "------------------------------------------" << endl;

	Count(Z, rowCount, colCount, N);
	Sum(Z, rowCount, colCount, S);
	cout << "Кількість елементів масиву:" << N << endl;
	cout << "Сума елементів масиву:" << S << endl;
	cout << "------------------------------------------" << endl;

	Replace(Z, rowCount, colCount);
	cout << "Масив з заміною:" << endl;
	Print(Z, rowCount, colCount);
	cout << "------------------------------------------" << endl;

	


	for (int i = 0; i < rowCount; i++)
		delete[] Z[i];
	delete[] Z;

	return 0;
}

void Create(int** z, const int rowCount, const int colCount, const int Low, const int High)
{
	for (int i = 0; i < rowCount; i++)
		for (int j = 0; j < colCount; j++)
			z[i][j] = Low + rand() % (High - Low + 1);
}

void Print(int** z, const int rowCount, const int colCount)
{
	cout << endl;
	for (int i = 0; i < rowCount; i++)
	{
		for (int j = 0; j < colCount; j++)
			cout << setw(4) << z[i][j];
		cout << endl;
	}
	cout << endl;
}

void Sort(int** z, const int rowCount, const int colCount)
{
	for (int i0 = 0; i0 < rowCount - 1; i0++)
		for (int i1 = 0; i1 < rowCount - i0 - 1; i1++)
			if ((z[i1][0] < z[i1 + 1][0])
				||
				(z[i1][0] == z[i1 + 1][0] &&
					z[i1][1] < z[i1 + 1][1])
				||
				(z[i1][0] == z[i1 + 1][0] &&
					z[i1][1] == z[i1 + 1][1] &&
					z[i1][2] < z[i1 + 1][2]))
				Change(z, i1, i1 + 1, colCount);
}

void Change(int** z, const int row1, const int row2, const int colCount)
{
	int tmp;
	for (int j = 0; j < colCount; j++)
	{
		tmp = z[row1][j];
		z[row1][j] = z[row2][j];
		z[row2][j] = tmp;
	}
}

void Count(int** z, const int rowCount, const int colCount, int& N)
{
	N = 0;
	for (int i = 0; i < rowCount; i++)
		for (int j = 0; j < colCount; j++)
			if (z[i][j] % 2 != 0 && z[i][j] % 13 != 0)
				N++;
}

void Sum(int** z, const int rowCount, const int colCount, int& S)
{
	S = 0;
	for (int i = 0; i < rowCount; i++)
		for (int j = 0; j < colCount; j++)
			if (z[i][j] % 2 != 0 && z[i][j] % 13 != 0)
				S += z[i][j];
}

void Replace(int** z, const int rowCount, const int colCount)
{
	for (int i = 0; i < rowCount; i++)
		for (int j = 0; j < colCount; j++)
			if (z[i][j] % 2 != 0 && z[i][j] % 13 != 0)
					z[i][j] = 0;
}