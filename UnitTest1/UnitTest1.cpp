#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_6.11.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestForLab61Recursive 
{
	TEST_CLASS(UnitTestCreateRecursive) 
	{
	public:

		TEST_METHOD(TestCreateRecursiveRange) 
		{
			const int LOW = -10;
			const int HIGH = 14;
			const int testSize = 100;
			int testArray[testSize];

			srand(12345);

			CreateRecursive(testArray, testSize, LOW, HIGH, 0);

			for (int i = 0; i < testSize; ++i)
			{
				bool isInRange = (testArray[i] >= LOW) && (testArray[i] <= HIGH);

				Assert::IsTrue(isInRange);
			}
		}
	};
}