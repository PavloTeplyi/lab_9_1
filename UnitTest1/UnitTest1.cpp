#include "pch.h"
#include "CppUnitTest.h"
#include "../variab.cpp"
#include "../sum.cpp"
#include "../form.cpp"
#include "../form.h"
#include "../sum.h"
#include "../variab.h"

using namespace Var;
using namespace Form;
using namespace Sum;
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		TEST_METHOD(TestMethod1)
		{
			x = -0.5;
			xp = -0.5;
			xk = 0.9;
			dx = 0.1;
			eps = 0.00001;

			sum();

			Assert::AreEqual(-0.69, s, 0.01);
		}
	};
}