#include <algorithm>
#include <cctype>
#include <string>

bool isAnagram(std::string test, std::string original) {
    if (test.size() != original.size()) return false;

    for (std::size_t i = 0; i < test.size(); i++) {
        test[i] = std::tolower(static_cast<unsigned char>(test[i]));
        original[i] = std::tolower(static_cast<unsigned char>(original[i]));
    }

    std::sort(test.begin(), test.end());
    std::sort(original.begin(), original.end());
    return test == original;
}
