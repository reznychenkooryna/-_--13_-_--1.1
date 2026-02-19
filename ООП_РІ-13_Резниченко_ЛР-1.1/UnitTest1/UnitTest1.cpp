#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП_РІ-13_Резниченко_ЛР-1.1/ООП_РІ-13_Резниченко_ЛР-1.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestInitSuccess)
		{
			IntRange r;
			// Перевіряємо, чи повертає true при коректних межах (2 < 5)
			Assert::IsTrue(r.Init(2, 5));
			Assert::AreEqual(2, r.GetFirst());
			Assert::AreEqual(5, r.GetSecond());
		}

		TEST_METHOD(TestInitFailure)
		{
			IntRange r;
			// Перевіряємо, чи повертає false, якщо ліва межа >= правої
			Assert::IsFalse(r.Init(10, 5));
		}

		TEST_METHOD(TestRangeCheckInside)
		{
			IntRange r;
			r.Init(10, 20);

			// Число всередині
			Assert::IsTrue(r.rangeCheck(15));

			// Ліва межа (має входити: [ )
			Assert::IsTrue(r.rangeCheck(10));

			// Права межа (НЕ має входити: [ )
			Assert::IsFalse(r.rangeCheck(20));

			// Число за межами
			Assert::IsFalse(r.rangeCheck(25));
			Assert::IsFalse(r.rangeCheck(5));
		}
	};
}