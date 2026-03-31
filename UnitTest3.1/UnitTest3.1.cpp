#include "pch.h"
#include "CppUnitTest.h"
#include "../LB3.3B/CharLine_Public.h"
#include "../LB3.3B/CharLine_Public.cpp"
#include "../LB3.3B/CharLine.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest31
{
	TEST_CLASS(UnitTest31)
	{
	public:

		TEST_METHOD(TestConcatenation)
		{
			CharLine_Public s1("High");
			CharLine_Public s2("Way");
			CharLine_Public s3 = s1 + s2;

			Assert::AreEqual(7, s3.GetN());
			Assert::AreEqual(0, strcmp(s3.GetS(), "HighWay"));
		}

		TEST_METHOD(TestEquality)
		{
			CharLine_Public s1("Test");
			CharLine_Public s2("Test");
			CharLine_Public s3("Lviv");

			Assert::IsTrue(s1 == s2);
			Assert::IsFalse(s1 == s3);
		}
	};
}