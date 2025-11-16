#include "pch.h"
#include "CppUnitTest.h"
#include <__msvc_formatter.hpp>
#include "../Lab_08.1_string/Lab_08.1_string.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab081string
{
	TEST_CLASS(UnitTestLab081string)
	{
	public:
		

        TEST_METHOD(TestCount)
        {
            string str = "a++b--c==d++";
            int kPlus, kMinus, kEq;

            Count(str, kPlus, kMinus, kEq);

            Assert::AreEqual(2, kPlus);
            Assert::AreEqual(1, kMinus);
            Assert::AreEqual(1, kEq);
        }

        TEST_METHOD(TestChange)
        {
            string str = "a++b--c==d++";
            string expected = "a***b***c***d***";

            string result = Change(str);

            Assert::AreEqual(expected, result);
        }
	};
}