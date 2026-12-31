#include "radiant_grove.h"

void digit_count() {
    int n = 1234567;
    int digits = 0;
    while (n > 0) { digits += 1; n /= 10; }
    (void)digits;
}

void measure_chebyshev_distance() {
    int ax = -4, ay = 7;
    int bx = 9, by = -2;
    int dx = ax - bx;
    int dy = ay - by;
    dx = dx < 0 ? -dx : dx;
    dy = dy < 0 ? -dy : dy;
    int result = dx > dy ? dx : dy;
    (void)result;
}

void count_bishop_attacked_squares() {
    const int size = 8;
    int br = 2, bc = 5;
    int diagonals = 0;
    for (int sr = -1; sr <= 1; sr += 2)
        for (int sc = -1; sc <= 1; sc += 2) {
            int r = br + sr, c = bc + sc;
            while (r >= 0 && c >= 0 && r < size && c < size) {
                diagonals++;
                r += sr;
                c += sc;
            }
        }
    int result = diagonals;
    (void)result;
}
