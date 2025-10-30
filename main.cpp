#include <iostream>
#include <list>
#include "io.h"
#include "trialDivision.h"

int main() {
    std::cout << "Trial division method" << std::endl;
    int number{ inputNumber() };

    std::list<int> divisiors{ trialDivision(number) };

    for (const auto &elem : divisiors) {
        std::cout << elem << " ";
    }

    return 0;
}