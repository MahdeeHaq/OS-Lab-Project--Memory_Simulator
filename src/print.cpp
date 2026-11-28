#include <iostream>
#include "../include/print.h"

using namespace std;

void printStepTable(const Result& result)
{
    cout << "Page | Frames | Result | Victim" << endl;

    for (size_t i = 0; i < result.steps.size(); i++)
    {
        const Step& s = result.steps[i];

        cout << s.page << " | ";

        for (size_t j = 0; j < s.frames.size(); j++)
        {
            cout << s.frames[j] << " ";
        }

        cout << "| " << (s.hit ? "HIT" : "FAULT") << " | ";

        if (s.victim == -1)
            cout << "-";
        else
            cout << s.victim;

        cout << endl;
    }

    double total = (double)result.steps.size();

    cout << "Total faults: " << result.faults << endl;
    cout << "Total hits: " << result.hits << endl;
    cout << "Hit ratio: " << result.hits / total << endl;
    cout << "Fault ratio: " << result.faults / total << endl;
}

void printComparisonTable(
    const Result& fifo,
    const Result& lru,
    const Result& optimal)
{
    cout << "\n========== COMPARISON TABLE ==========\n";

    cout << "Algorithm | Faults | Hits | Hit Ratio | Fault Ratio | Feature\n";

    cout << "FIFO | "
         << fifo.faults << " | "
         << fifo.hits << " | "
         << (double)fifo.hits / fifo.steps.size() << " | "
         << (double)fifo.faults / fifo.steps.size()
         << " | First In First Out\n";

    cout << "LRU | "
         << lru.faults << " | "
         << lru.hits << " | "
         << (double)lru.hits / lru.steps.size() << " | "
         << (double)lru.faults / lru.steps.size()
         << " | Least Recently Used\n";

    cout << "Optimal | "
         << optimal.faults << " | "
         << optimal.hits << " | "
         << (double)optimal.hits / optimal.steps.size() << " | "
         << (double)optimal.faults / optimal.steps.size()
         << " | Farthest Future Use\n";
}