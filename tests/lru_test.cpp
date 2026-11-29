
#include <iostream>
#include <vector>
#include "../include/lru.h"
#include "../include/result.h"

using namespace std;

bool checkLRUTest(
    const vector<int>& pages,
    int frameCount,
    int expectedFaults,
    int expectedHits,
    int testNumber)
{
    Result result = runLRU(pages, frameCount);

    bool passed =
        result.faults == expectedFaults &&
        result.hits == expectedHits;

    cout << "Test " << testNumber << ": "
         << (passed ? "PASS" : "FAIL") << endl;

    return passed;
}

bool checkVictimSequence()
{
    vector<int> pages = {
        7, 0, 1, 2, 0, 3, 0, 4, 2, 3,
        0, 3, 2, 1, 2, 0, 1, 7, 0, 1
    };

    vector<int> expected = {
        -1, -1, -1, 7, -1, 1, -1, 2, 3, 0,
        4, -1, -1, 0, -1, 3, -1, 2, -1, -1
    };

    Result result = runLRU(pages, 3);

    if (result.steps.size() != expected.size())
        return false;

    for (size_t i = 0; i < expected.size(); i++)
    {
        if (result.steps[i].victim != expected[i])
            return false;
    }

    return true;
}

bool checkResetTest()
{
    vector<int> pages = {1, 2, 3, 1, 4, 2, 5};

    Result first = runLRU(pages, 3);
    Result second = runLRU(pages, 3);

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
    int passed = 0;
    int total = 9;

    if (checkLRUTest({1, 2, 3, 1, 4}, 3, 4, 1, 1))
        passed++;

    if (checkLRUTest({1, 2, 1, 2}, 2, 2, 2, 2))
        passed++;

    if (checkLRUTest(
        {1, 2, 3, 1, 2, 4, 1, 2, 3, 4},
        3, 6, 4, 3))
        passed++;

    if (checkLRUTest(
        {7, 0, 1, 2, 0, 3, 0, 4, 2, 3,
         0, 3, 2, 1, 2, 0, 1, 7, 0, 1},
        3, 12, 8, 4))
        passed++;

    if (checkLRUTest(
        {1, 2, 3, 4, 1, 2, 5, 1, 2, 3, 4, 5},
        3, 10, 2, 5))
        passed++;

    if (checkLRUTest(
        {1, 2, 3, 4, 1, 2, 5, 1, 2, 3, 4, 5},
        4, 8, 4, 6))
        passed++;

    if (checkVictimSequence())
    {
        cout << "Test 7: PASS" << endl;
        passed++;
    }
    else
        cout << "Test 7: FAIL" << endl;

    if (checkResetTest())
    {
        cout << "Test 8: PASS" << endl;
        passed++;
    }
    else
        cout << "Test 8: FAIL" << endl;

    if (checkLRUTest({}, 3, 0, 0, 9))
        passed++;

    cout << "\nPassed: " << passed << "/" << total << endl;

    return (passed == total) ? 0 : 1;
}
