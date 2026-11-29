#ifndef PRINT_H
#define PRINT_H

#include "result.h"

void printStepTable(const Result& result);

void printComparisonTable(
    const Result& fifo,
    const Result& lru,
    const Result& optimal
);

#endif