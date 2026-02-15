#include <iostream>
#include <vector>
#include <limits>
#include <algorithm>

void printMinFive(const std::vector<int> vec) {
    std::cout << "Current stored numbers: { ";
    for (int x : vec) std::cout << x << " ";
    std::cout << "}\n";
}

void insertNumber(std::vector<int>& minFive, int x) {
    if (minFive.size() < 5) {
        minFive.push_back(x);
        std::sort(minFive.begin(), minFive.end());
        return;
    }

    if (x >= minFive.back()) return;

    minFive.push_back(x);
    std::sort(minFive.begin(), minFive.end());
    minFive.pop_back();
}

bool inputInt(int& value) {
    if (std::cin >> value) {
        return true;
    }

    std::cout << "Error! Enter an integer.\n";
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return false;
}
int main()
{
    std::vector<int> minFive;

    std::cout << "Enter numbers.\n";
    std::cout << "1. Show 5th smallest number\n";
    std::cout << "2. Exit\n\n";

    while (true) {
        std::cout << "Input number: ";

        int x;
        if (!inputInt(x)) {
            continue;
        }

        if (x == -2) {
            std::cout << "Program finished. Goodbye!\n";
            break;
        }

        if (x == -1) {
            if (minFive.size() < 5) {
                std::cout << "Not enough numbers (need at least 5).\n";
            }
            else {
                std::cout << "5th smallest number = " << minFive[4] << '\n';
            }
            continue;
        }

        insertNumber(minFive, x);
        printMinFive(minFive);
    }
}

