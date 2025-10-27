#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.1/lab6.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        // --- Тест 1: Перевірка підрахунку кількості та суми ---
        TEST_METHOD(TestCountAndSumByCriterion)
        {
            int arr[10] = { 4, 7, 12, 15, 18, 9, 20, 22, 3, 8 };
            int count = 0;
            int sum = 0;

            // Викликаємо функцію
            countAndSumByCriterion(arr, 10, count, sum);

            // Розрахунок вручну:
            // індекси, що підходять: 2(12), 4(18), 6(20), 9(8) => 4 елементи, сума = 58
            Assert::AreEqual(4, count);
            Assert::AreEqual(58, sum);
        }

        // --- Тест 2: Перевірка заміни елементів на нулі ---
        TEST_METHOD(TestReplaceByCriterion)
        {
            int arr[10] = { 4, 7, 12, 15, 18, 9, 20, 22, 3, 8 };

            replaceByCriterion(arr, 10);

            int expected[10] = { 4, 7, 0, 15, 0, 9, 0, 22, 3, 0 };

            for (int i = 0; i < 10; i++)
            {
                Assert::AreEqual(expected[i], arr[i]);
            }
        }
    };
}
