#include "pch.h"
#include "CppUnitTest.h"
#include <cmath> 
#include "../lab_9.1/var.h"
#include "../lab_9.1/sum.h"




using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace nsSum;
using namespace nsVar;

namespace UnitTest_Series
{

    TEST_CLASS(ExponentialSeriesTests)
    {
    public:
        TEST_METHOD(Test_X_Equals_One)
        {
            x = 1.0;
            e = 1e-6;

            sum();

            double expected_s = exp(x * x);
            Assert::AreEqual(expected_s, s, e, L"Сума S для X=1.0 не збігається з exp(1).");

            int expected_n = 10;
            Assert::IsTrue(abs(n - expected_n) <= 1, L"Кількість ітерацій N для X=1.0 не збігається.");
        }
    };
}
