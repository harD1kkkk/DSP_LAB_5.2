#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_5.2/Lab_5.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestSetOperations)
		{
			Assert::AreEqual(1, AndOp(1, 1));
			Assert::AreEqual(0, AndOp(1, 0));
			Assert::AreEqual(0, AndOp(0, 1));
			Assert::AreEqual(0, AndOp(0, 0));

			Assert::AreEqual(1, OrOp(1, 1));
			Assert::AreEqual(1, OrOp(1, 0));
			Assert::AreEqual(1, OrOp(0, 1));
			Assert::AreEqual(0, OrOp(0, 0));

			Assert::AreEqual(0, DiffOp(0, 0));
			Assert::AreEqual(0, DiffOp(0, 1));
			Assert::AreEqual(1, DiffOp(1, 0));
			Assert::AreEqual(0, DiffOp(1, 1));

			Assert::AreEqual(0, XorOp(0, 0));
			Assert::AreEqual(1, XorOp(0, 1));
			Assert::AreEqual(1, XorOp(1, 0));
			Assert::AreEqual(0, XorOp(1, 1));
		}
	};
}
