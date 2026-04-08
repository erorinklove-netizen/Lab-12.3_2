#include "pch.h"
#include "CppUnitTest.h"
#include "D:\education\Lab 12.3_2\Lab 12.3_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTests
{
	TEST_CLASS(RecursiveTests)
	{
	public:

		TEST_METHOD(TestSingleElement)
		{
			// Список з одного елемента завжди впорядкований
			Node* n1 = new Node{ 10, nullptr, nullptr };

			Assert::IsTrue(isSortedRecursive(n1));

			delete n1;
		}

		TEST_METHOD(TestEqualElements)
		{
			// Список 2 <= 2 <= 2 (неспадання дозволяє рівність)
			Node* n3 = new Node{ 2, nullptr, nullptr };
			Node* n2 = new Node{ 2, n3, nullptr };
			Node* n1 = new Node{ 2, n2, nullptr };
			n3->prev = n2; n2->prev = n1;

			Assert::IsTrue(isSortedRecursive(n1));

			delete n1; delete n2; delete n3;
		}
	};
}