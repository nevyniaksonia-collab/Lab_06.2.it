#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06.2.it/Lab_06.2.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest9
{
	TEST_CLASS(UnitTest9)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int arr[3];
			create(arr, 3, 5, 10);
			Assert::AreEqual(5, arr[0]);
			Assert::AreEqual(6, arr[1]);
			Assert::AreEqual(7, arr[2]);
		}
		TEST_METHOD(TestMethod2)
		{
			int arr[4] = { 1,2,3,4 };
			Assert::IsTrue(swap_elements(arr, 4));
			int exp[4] = { 2,1,4,3 };
			for (int i = 0; i < 4; i++)
				Assert::AreEqual(exp[i], arr[i]);
		}
		TEST_METHOD(TestMethod3)
		{
			int arr[3] = { 1,2,3 };
			Assert::IsFalse(swap_elements(arr, 3));
		}
	};
}
