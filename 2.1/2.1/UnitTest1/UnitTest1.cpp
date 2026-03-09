#include "pch.h"
#include "CppUnitTest.h"
#include "../2.1/time.h"
#include "../2.1/time.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
	
		TEST_METHOD(TestDefaultConstructor)
		{
			Time t;
			// 0 годин * 60 + 0 хвилин = 0
			Assert::AreEqual(0, t.minutes());
		}

		TEST_METHOD(TestParameterizedConstructor)
		{
			Time t(2, 45);
			// 2 години * 60 + 45 хвилин = 165 хвилин
			Assert::AreEqual(165, t.minutes());
		}

		TEST_METHOD(TestSettersValidation)
		{
			Time t;

			// Перевірка SetFirst (має бути >= 0)
			Assert::IsTrue(t.SetFirst(5));
			Assert::IsFalse(t.SetFirst(-1));

			// Перевірка SetSecond (має бути >= 0 та < 60)
			Assert::IsTrue(t.SetSecond(30));
			Assert::IsTrue(t.SetSecond(0));
			Assert::IsFalse(t.SetSecond(60));
			Assert::IsFalse(t.SetSecond(-5));
		}

		TEST_METHOD(TestMinutesCalculation)
		{
			Time t(1, 10);
			Assert::AreEqual(70, t.minutes());
		}

		TEST_METHOD(TestOperatorAddition)
		{
			Time t1(1, 15);
			Time t2(2, 30);
			Time result = t1 + t2;

			// Очікуємо: 3 години 45 хвилин = 225 хвилин
			Assert::AreEqual(225, result.minutes());
		}

		TEST_METHOD(TestOperatorSubtraction)
		{
			Time t1(3, 40);
			Time t2(1, 10);
			Time result = t1 - t2;

			// Очікуємо: 2 години 30 хвилин = 150 хвилин
			Assert::AreEqual(150, result.minutes());
		}

		TEST_METHOD(TestPrefixIncrements)
		{
			Time t(1, 15);

			++t; // Збільшує first (години)
			Assert::AreEqual(135, t.minutes()); // 2 години 15 хвилин

			--t; // Зменшує first (години)
			Assert::AreEqual(75, t.minutes()); // 1 година 15 хвилин
		}

		TEST_METHOD(TestPostfixIncrements)
		{
			Time t(1, 15);

			t++; // Збільшує second (хвилини)
			Assert::AreEqual(76, t.minutes()); // 1 година 16 хвилин

			t--; // Зменшує second (хвилини)
			Assert::AreEqual(75, t.minutes()); // 1 година 15 хвилин
		}
	};
}