#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.2 rek.cpp" // заміни на свій файл

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestMaxEvenRecursive
{
    TEST_CLASS(UnitTestMaxEvenRecursive)
    {
    public:

        TEST_METHOD(TestVariousCasesRecursive)
        {
            Assert::AreEqual(10, findMaxEvenRecursive({ 3, 7, 2, 8, 5, 10 }));
            Assert::AreEqual(INT_MIN, findMaxEvenRecursive({ 1, 3, 5, 7 }));
            Assert::AreEqual(8, findMaxEvenRecursive({ 2, 4, 6, 8 }));
            Assert::AreEqual(42, findMaxEvenRecursive({ 42 }));
            Assert::AreEqual(INT_MIN, findMaxEvenRecursive({ 7 }));
            Assert::AreEqual(INT_MIN, findMaxEvenRecursive({}));
        }
    };
}