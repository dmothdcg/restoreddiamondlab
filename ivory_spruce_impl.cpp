#include "ivory_spruce.h"

namespace ivory_spruce {

void quickselect_kth_smallest() {
    std::vector<int> nums = {14, 2, 9, 31, 7, 25, 3, 18, 11, 6};
    const int k = 4;
    int lo = 0, hi = static_cast<int>(nums.size()) - 1;
    int answer = 0;
    while (lo <= hi) {
        int pivot = nums[static_cast<std::size_t>(hi)];
        int store = lo;
        for (int i = lo; i < hi; ++i) {
            if (nums[static_cast<std::size_t>(i)] < pivot) {
                std::swap(nums[static_cast<std::size_t>(i)], nums[static_cast<std::size_t>(store)]);
                ++store;
            }
        }
        std::swap(nums[static_cast<std::size_t>(store)], nums[static_cast<std::size_t>(hi)]);
        if (store == k - 1) { answer = nums[static_cast<std::size_t>(store)]; break; }
        if (store < k - 1) lo = store + 1;
        else hi = store - 1;
    }
    (void)answer;
}

void test_point_inside_triangle() {
    long long tx[3] = {0, 8, 0};
    long long ty[3] = {0, 0, 6};
    long long px = 2, py = 2;
    int positive = 0, negative = 0;
    for (int i = 0; i < 3; ++i) {
        int j = (i + 1) % 3;
        long long cross = (tx[j] - tx[i]) * (py - ty[i]) - (ty[j] - ty[i]) * (px - tx[i]);
        if (cross > 0) ++positive;
        if (cross < 0) ++negative;
    }
    bool inside = positive == 0 || negative == 0;
    int result = inside ? 1 : 0;
    (void)result;
}

void generate_tribonacci_number() {
    int n = 25;
    std::vector<long long> tri(static_cast<std::size_t>(n) + 1, 0);
    tri[1] = 1;
    tri[2] = 1;
    for (int i = 3; i <= n; ++i) {
        tri[static_cast<std::size_t>(i)] = tri[static_cast<std::size_t>(i - 1)] + tri[static_cast<std::size_t>(i - 2)] + tri[static_cast<std::size_t>(i - 3)];
    }
    long long result = tri.back();
    (void)result;
}

void bead_sort_gravity() {
    std::vector<int> beads = {3, 1, 4, 2, 5, 2};
    int max_level = 0;
    for (int b : beads) if (b > max_level) max_level = b;
    std::vector<int> level_count(static_cast<std::size_t>(max_level + 1), 0);
    for (int b : beads)
        for (int level = 1; level <= b; ++level) ++level_count[static_cast<std::size_t>(level)];
    std::vector<int> settled(beads.size(), 0);
    for (std::size_t level = 1; level < level_count.size(); ++level) {
        int falling = level_count[level];
        for (std::size_t row = beads.size() - static_cast<std::size_t>(falling); row < beads.size(); ++row) ++settled[row];
    }
    int total_beads = 0;
    for (int s : settled) total_beads += s;
    (void)total_beads;
    (void)settled.front();
}

void compute_aabb_overlap_area() {
    int a[4] = {0, 0, 6, 4};
    int b[4] = {2, -1, 9, 3};
    int left = a[0] > b[0] ? a[0] : b[0];
    int bottom = a[1] > b[1] ? a[1] : b[1];
    int right = a[2] < b[2] ? a[2] : b[2];
    int top = a[3] < b[3] ? a[3] : b[3];
    int width = right - left;
    int height = top - bottom;
    int result = (width > 0 && height > 0) ? width * height : 0;
    (void)result;
}

void fit_linear_regression_intercept() {
    double xs[] = {1, 2, 3, 4, 5, 6, 7};
    double ys[] = {3.1, 4.9, 7.2, 8.8, 11.0, 13.1, 14.9};
    int n = 7;
    double mean_x = 0.0, mean_y = 0.0;
    for (int i = 0; i < n; ++i) { mean_x += xs[i]; mean_y += ys[i]; }
    mean_x /= n;
    mean_y /= n;
    double num = 0.0, den = 0.0;
    for (int i = 0; i < n; ++i) {
        num += (xs[i] - mean_x) * (ys[i] - mean_y);
        den += (xs[i] - mean_x) * (xs[i] - mean_x);
    }
    double slope = den != 0.0 ? num / den : 0.0;
    double intercept = mean_y - slope * mean_x;
    (void)intercept;
}

void compute_second_largest() {
    int arr[9] = {12, 35, 1, 10, 34, 35, 1, 20, 34};
    int largest = arr[0], second = -2147483647;
    for (int v : arr) {
        if (v > largest) { second = largest; largest = v; }
        else if (v < largest && v > second) second = v;
    }
    (void)second;
}

void sign_extend_low_bits() {
    unsigned int raw = 0x1Du;
    unsigned int width = 5u;
    unsigned int sign_bit = 1u << (width - 1u);
    unsigned int mask = (1u << width) - 1u;
    unsigned int truncated = raw & mask;
    int extended = static_cast<int>((truncated ^ sign_bit) - sign_bit);
    int result = extended;
    (void)result;
}

void midpoint_value() {
    int a = 14, b = 30;
    int mid = (a + b) / 2;
    (void)mid;
}

void reflect_point_across_x_axis() {
    std::vector<int> xs = {3, -2, 0, 5};
    std::vector<int> ys = {4, 7, -1, 0};
    int symmetric_pairs = 0;
    for (std::size_t i = 0; i < xs.size(); ++i) {
        int reflected_y = -ys[i];
        for (std::size_t j = 0; j < xs.size(); ++j) {
            if (xs[j] == xs[i] && ys[j] == reflected_y && reflected_y != ys[i]) {
                ++symmetric_pairs;
            }
        }
    }
    int result = symmetric_pairs;
    (void)result;
}

void raise_modular_power() {
    long long base = 3, exponent = 200, modulus = 1000003;
    long long result = 1 % modulus;
    base %= modulus;
    while (exponent > 0) {
        if (exponent & 1) result = result * base % modulus;
        base = base * base % modulus;
        exponent >>= 1;
    }
    (void)result;
}

void count_lru_cache_hits() {
    const int capacity = 3;
    std::vector<int> order;
    int hits = 0;
    for (int key : {1, 2, 3, 1, 4, 2, 1, 5, 4}) {
        bool found = false;
        for (std::size_t i = 0; i < order.size(); ++i) {
            if (order[i] == key) {
                order.erase(order.begin() + static_cast<long>(i));
                found = true;
                break;
            }
        }
        if (found) hits++;
        else if (static_cast<int>(order.size()) == capacity) order.erase(order.begin());
        order.push_back(key);
    }
    int result = hits * 100 + order.front() * 10 + order.back();
    (void)result;
}

}
