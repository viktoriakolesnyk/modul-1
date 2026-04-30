#include "pch.h"
#include "CppUnitTest.h"
#include "../modul lab/func.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace ModulLabTests {
    TEST_CLASS(LogicTests) {
public:
    TEST_METHOD(TestRemoveAllEvens) {
        list<int> input = { 2, 4, 6, 8 };
        list<int> result = removeEvens(input);
        Assert::IsTrue(result.empty());
    }

    TEST_METHOD(TestKeepOdds) {
        list<int> input = { 1, 3, 5 };
        list<int> result = removeEvens(input);
        Assert::IsTrue(result.size() == 3);
    }

    TEST_METHOD(TestDomainError) {
        list<int> input = { 1, 2, -1 };
        auto func = [input] { removeEvens(input); };
        Assert::ExpectException<domain_error>(func);
    }
    };
}
