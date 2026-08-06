class Solution {
public:
    bool isPalindrome(string s) {
        std::string clean;

        for (char character : s) {
            if (std::isalnum(static_cast<unsigned char> (character))) {
                clean += std::tolower(static_cast<unsigned char>(character));
            }  
        }
        int middle = clean.size() / 2;

        std::string firstHalf =
            clean.substr(0, (clean.size() + 1) / 2);

        std::string secondHalf =
            clean.substr(middle);
        std::reverse(secondHalf.begin(), secondHalf.end());

        if (firstHalf == secondHalf) {
            return true;
        } else {
            return false;
        }
    }
};
