#include "pch.h"
#include "CppUnitTest.h"

#include "../../lab_10_1_B/lab_10_1_B.cpp"

#include "../funk.h"
#include "../var.h"
#include "../funk.cpp"

using namespace Var;
using namespace Funk;
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		TEST_METHOD(TestMethod1)
		{
			Student* p = new Student;
			p[0].i_mark = 5;
			p[0].m_mark = 5;
			p[0].ph_mark = 5;

			int res = Perf(p, 1);

			Assert::AreEqual(100, res);
		}
	};
}