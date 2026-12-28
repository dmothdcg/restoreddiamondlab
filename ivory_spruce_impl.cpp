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

void compute_second_largest() {
    int arr[9] = {12, 35, 1, 10, 34, 35, 1, 20, 34};
    int largest = arr[0], second = -2147483647;
    for (int v : arr) {
        if (v > largest) { second = largest; largest = v; }
        else if (v < largest && v > second) second = v;
    }
    (void)second;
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

}
