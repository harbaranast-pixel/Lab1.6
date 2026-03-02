#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_1.6/Alcohol.h"
#include "../Lab_1.6/Alcohol.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest16
{
	TEST_CLASS(UnitTest16)
	{
	public:
		
		TEST_METHOD(TestInit1)
		{
			Alcohol::Liquid l;
			string wine = "wine";
			bool result = l.Init(wine, 990);

			Assert::IsTrue(result);
			Assert::AreEqual(wine, l.getName());
			Assert::AreEqual(990.0, l.getDensity(), 0.0001);
		}

		TEST_METHOD(TestInit2)
		{
			Alcohol l;
			Alcohol::Liquid wine;
			wine.Init("wine", 990);
			bool result = l.Init(10, wine);

			Assert::IsTrue(result);
			Assert::AreEqual(string("wine"), l.getLiquid().getName());
			Assert::AreEqual(10.0, l.getStrength(), 0.0001);
		}

	};
}
