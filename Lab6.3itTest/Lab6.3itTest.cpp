#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.3it/Lab6.3it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab63itTest
{
	TEST_CLASS(Lab63itTest)
	{
	public:
		
		TEST_METHOD(SwapElemsWithOddAndEvenIndicesTest)
		{
			const int n = 10;
			int a[n] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
			int b[n] = {2, 1, 4, 3, 6, 5, 8, 7, 10, 9};
			SwapElemsWithOddAndEvenIndices(a, n);
			for (int i = 0; i < n; i++)
			{
				Assert::AreEqual(b[i], a[i]);
			}
		}
	};
}
