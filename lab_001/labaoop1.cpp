#include <iostream>
#include "include/min_cut.h"

int main() {
    int n, m;
    std::cout << "Введите размер шоколадки (n m): ";
    std::cin >> n >> m;
    int cut = minCut(n, m);
    std::cout << "Минимальное количество разбиений: ";
    std::cout << cut << "\n";
    return 0;
}