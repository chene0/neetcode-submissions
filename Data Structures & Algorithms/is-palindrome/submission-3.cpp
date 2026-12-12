class Solution {
public:
    bool isPalindrome(string s) {
        string normalized = "";
        for (char c : s) {
            if (!isalnum(c)) {
                continue;
            }

            normalized += tolower(c);
        }

        int l = 0;
        int r = normalized.size() - 1;

        while (l < r) {
            if (normalized[l] != normalized[r]) {
                return false;
            }

            ++l;
            --r;
        }

        return true;
    }
};
