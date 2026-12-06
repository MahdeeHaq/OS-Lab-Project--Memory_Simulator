
#include <iostream>
#include <vector>
#include "../include/optimal.h"
#include "../include/result.h"

using namespace std;

bool checkOptimalTest(
    const vector<int>& pages,
    int frameCount,
    int expectedFaults,
    int expectedHits,
    int testNumber)
{
    Result result = runOptimal(pages, frameCount);

    bool passed =
        result.faults == expectedFaults &&
        result.hits == expectedHits;

    cout << "Test " << testNumber << ": "
         << (passed ? "PASS" : "FAIL") << endl;

    return passed;
}

bool checkResetTest()
{
    vector<int> pages = {1, 2, 3, 4, 1, 2, 5};

    Result first = runOptimal(pages, 3);
    Result second = runOptimal(pages, 3);

    if (first.faults != second.faults ||
        first.hits != second.hits ||
        first.steps.size() != second.steps.size())
        return false;

    for (size_t i = 0; i < first.steps.size(); i++)
    {
        if (first.steps[i].page != second.steps[i].page ||
            first.steps[i].frames != second.steps[i].frames ||
            first.steps[i].hit != second.steps[i].hit ||
            first.steps[i].victim != second.steps[i].victim)
            return false;
    }

    return true;
}

int main()
{
    int passedTests = 0;
    int totalTests = 7;

    if (checkOptimalTest(
        {1, 2, 3, 4, 1, 2, 5}, 3, 5, 2, 1))
        passedTests++;

    if (checkOptimalTest(
        {1, 2, 1, 2}, 2, 2, 2, 2))
        passedTests++;

    if (checkOptimalTest(
        {1, 2, 3, 4, 1, 2, 5, 1, 2, 3, 4, 5},
        3, 7, 5, 3))
        passedTests++;

    if (checkOptimalTest(
        {7, 0, 1, 2, 0, 3, 0, 4, 2, 3,
         0, 3, 2, 1, 2, 0, 1, 7, 0, 1},
        3, 9, 11, 4))
        passedTests++;

    if (checkOptimalTest(
        {1, 2, 3, 4, 1, 2, 5, 1, 2, 3, 4, 5},
        4, 6, 6, 5))
        passedTests++;

    if (checkResetTest())
    {
        cout << "Test 6: PASS (Run-twice/reset)" << endl;
        passedTests++;
    }
    else
        cout << "Test 6: FAIL (Run-twice/reset)" << endl;

    if (checkOptimalTest({1, 2, 3}, 0, 0, 0, 7))
        passedTests++;

    cout << "\n========== FINAL RESULT ==========\n";
    cout << "Passed: " << passedTests
         << "/" << totalTests << endl;

    return (passedTests == totalTests) ? 0 : 1;
}
