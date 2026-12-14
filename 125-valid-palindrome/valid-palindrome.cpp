#include <string>
#include <cctype>

class Solution {
public:
    bool isPalindrome(std::string s) {
        int i = 0, j = static_cast<int>(s.size()) - 1;
        while (i < j) {
            while (i < j && !std::isalnum(static_cast<unsigned char>(s[i]))) ++i;
            while (i < j && !std::isalnum(static_cast<unsigned char>(s[j]))) --j;

            if (std::tolower(static_cast<unsigned char>(s[i])) != std::tolower(static_cast<unsigned char>(s[j]))) {
                return false;
            }
            ++i;
            --j;
        }
        return true;
    }
};