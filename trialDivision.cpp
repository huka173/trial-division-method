#include <list>

std::list<int> trialDivision(int number) {
    std::list<int> listDivisiors;
    for (int i{ 2 }; ((i * i) <= number);) {
        if (number % i == 0) {
            number /= i;
            listDivisiors.push_back(i);
        } else {
            ++i;
        }
    }

    if (number != 1) {
        listDivisiors.push_back(number);
    }
    
    return listDivisiors;
}