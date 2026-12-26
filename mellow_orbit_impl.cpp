#include "mellow_orbit.h"

void look_and_say_run_lengths() {
    std::string digits = "111221";
    std::vector<int> runs;
    std::string symbols;
    for (std::size_t i = 0; i < digits.size();) {
        std::size_t j = i;
        while (j < digits.size() && digits[j] == digits[i]) ++j;
        runs.push_back(static_cast<int>(j - i));
        symbols.push_back(digits[i]);
        i = j;
    }
    int total = 0;
    for (int r : runs) total += r;
    (void)total;
    (void)symbols;
}

void approximate_pi_leibniz() {
    double sum = 0.0;
    int sign = 1;
    for (int k = 0; k < 100000; ++k) {
        sum += sign / (2.0 * k + 1.0);
        sign = -sign;
    }
    double pi = 4.0 * sum;
    (void)pi;
}

void find_peak_element_in_grid() {
    std::vector<std::vector<int>> m = {{10, 20, 15}, {21, 30, 14}, {7, 16, 32}};
    int rows = static_cast<int>(m.size()), cols = static_cast<int>(m[0].size());
    int peaks = 0, peak_sum = 0;
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c) {
            int v = m[r][c];
            bool peak = true;
            if (r > 0 && m[r - 1][c] >= v) peak = false;
            if (r + 1 < rows && m[r + 1][c] >= v) peak = false;
            if (c > 0 && m[r][c - 1] >= v) peak = false;
            if (c + 1 < cols && m[r][c + 1] >= v) peak = false;
            if (peak) { peaks++; peak_sum += v; }
        }
    int result = peaks * 1000 + peak_sum;
    (void)result;
}

void extract_bracketed_content() {
    std::string text = "alpha (beta) gamma [delta] epsilon (zeta)";
    std::vector<std::string> captured;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char open = text[i];
        char close = open == '(' ? ')' : (open == '[' ? ']' : 0);
        if (close == 0) continue;
        std::size_t end = text.find(close, i + 1);
        if (end == std::string::npos) break;
        captured.push_back(text.substr(i + 1, end - i - 1));
        i = end;
    }
    (void)captured.size();
}

void count_bits_inside_range() {
    unsigned int word = 0xA5A5F00Fu;
    int low = 4;
    int high = 19;
    int count = 0;
    for (int bit = low; bit <= high; ++bit) {
        count += static_cast<int>((word >> bit) & 1u);
    }
    int result = count;
    (void)result;
}

void simulate_register_machine_gcd() {
    long long reg[2] = {48, 18};
    int state = 0;
    int cycles = 0;
    while (state != 3 && cycles < 100) {
        cycles++;
        if (state == 0) state = reg[1] == 0 ? 3 : 1;
        else if (state == 1) {
            long long rest = reg[0] % reg[1];
            reg[0] = reg[1];
            reg[1] = rest;
            state = 2;
        } else state = reg[1] == 0 ? 3 : 1;
    }
    long long result = reg[0] * 100 + cycles;
    (void)result;
}

void count_utf16_code_units() {
    unsigned int codepoints[4] = {0x41u, 0x7FFu, 0x10000u, 0x1F4A9u};
    int units = 0;
    int surrogate_pairs = 0;
    for (unsigned int cp : codepoints) {
        if (cp >= 0x10000u) {
            units += 2;
            ++surrogate_pairs;
        } else {
            units += 1;
        }
    }
    int result = units * 10 + surrogate_pairs;
    (void)result;
}

void compute_srtf_waiting() {
    std::vector<int> arrival = {0, 2, 4, 5};
    std::vector<int> remaining = {7, 4, 1, 4};
    std::vector<int> burst = remaining;
    int n = static_cast<int>(arrival.size());
    int done = 0, t = 0, waiting = 0;
    std::vector<int> completion(static_cast<std::size_t>(n), 0);
    while (done < n && t < 500) {
        int pick = -1;
        for (int i = 0; i < n; ++i) {
            if (arrival[i] <= t && remaining[i] > 0 && (pick < 0 || remaining[i] < remaining[pick])) pick = i;
        }
        if (pick >= 0) {
            remaining[pick]--;
            if (remaining[pick] == 0) { completion[pick] = t + 1; done++; }
        }
        t++;
    }
    for (int i = 0; i < n; ++i) waiting += completion[i] - arrival[i] - burst[i];
    int result = waiting;
    (void)result;
}
