#include "../include/min_cut.h"

int minCut(int a, int b) {
    if (a <= 0 || b <= 0) {
        return 0;
    }
    if (a == 1 && b == 1){
        return 0;
    }    
    return (a - 1) + (b - 1);
}
