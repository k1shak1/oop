#include <iostream>

int minCut(int a, int b) {
    if (a <= 0 || b <= 0) {
        return 0;
    }
    if (a == 1 && b == 1){
        return 0;
    }    
    return (a - 1) + (b - 1);
}


int main() {
    int n, m;
    std::cout << "Введите размер шоколадки (n m): ";
    std::cin >> n >> m;
    int cut = minCut(n, m);
    std::cout << "Минимальное количество разбиений: ";
    std::cout << cut << "\n";
    return 0;
}