#include <string>
#include <vector>

std::string is_sorted_and_how(const std::vector<int>& numbers) {
    bool rosnaco = true;
    bool malejaco = true;

    for (std::size_t i = 1; i < numbers.size(); i++) {
        if (numbers[i] < numbers[i - 1]) {
            rosnaco = false;
        }
        if (numbers[i] > numbers[i - 1]) {
            malejaco = false;
        }
    }

    if (rosnaco) return "yes, ascending";
    if (malejaco) return "yes, descending";
    return "no";
}
