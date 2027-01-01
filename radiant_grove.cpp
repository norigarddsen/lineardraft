#include "radiant_grove.h"

void digit_count() {
    int n = 1234567;
    int digits = 0;
    while (n > 0) { digits += 1; n /= 10; }
    (void)digits;
}

void count_words_in_sentence() {
    std::string sentence = "Pack my box with five dozen liquor jugs";
    int words = 0;
    bool inside = false;
    for (char c : sentence) {
        bool is_space = (c == ' ' || c == '\t');
        if (!is_space && !inside) ++words;
        inside = !is_space;
    }
    double avg_len = words > 0 ? static_cast<double>(sentence.size() - static_cast<std::size_t>(words - 1)) / words : 0.0;
    (void)avg_len;
    (void)words;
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
