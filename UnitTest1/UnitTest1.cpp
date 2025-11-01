#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_07.1.it/Lab_07.1.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
    private:
        // Допоміжна функція для створення динамічного масиву з 1D масиву
        int** CreateTestArray(const int rowCount, const int colCount, int* data)
        {
            int** arr = new int* [rowCount];
            for (int i = 0; i < rowCount; i++) {
                arr[i] = new int[colCount];
                for (int j = 0; j < colCount; j++) {
                    // Копіюємо дані
                    arr[i][j] = data[i * colCount + j];
                }
            }
            return arr;
        }

        // Допоміжна функція для очищення пам'яті
        void DeleteTestArray(int** arr, const int rowCount)
        {
            for (int i = 0; i < rowCount; i++) {
                delete[] arr[i];
            }
            delete[] arr;
        }

	public:
		
        TEST_METHOD(TestSumFunction)
        {
            const int rowCount = 2;
            const int colCount = 3;
            int data[] = { 11, 13, 14, 15, 26, 27 };
            int** testArray = CreateTestArray(rowCount, colCount, data);
            int S = 0;
            Sum(testArray, rowCount, colCount, S);

            Assert::AreEqual(53, S);

            DeleteTestArray(testArray, rowCount);
        }

        TEST_METHOD(TestCountFunction)
        {

            const int rowCount = 2;
            const int colCount = 3;
            int data[] = { 11, 13, 14, 15, 26, 27 };
            int** testArray = CreateTestArray(rowCount, colCount, data);
            int N = 0;

            Count(testArray, rowCount, colCount, N);

            Assert::AreEqual(3, N);

            DeleteTestArray(testArray, rowCount);
        }
	};
}
