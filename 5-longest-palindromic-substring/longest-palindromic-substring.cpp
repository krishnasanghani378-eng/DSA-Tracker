
class Solution {
public:
    string longestPalindrome(string s) {
        int start = 0;
        int max = 0;

        for(int i = 0; i < s.size(); i++) {

            // Odd length
            int left = i;
            int right = i;

            while(left >= 0 && right < s.size() &&
                  s[left] == s[right]) {
                left--;
                right++;
            }

            int len = right - left - 1;

            if(len > max) {
                max = len;
                start = left + 1;
            }

            // Even length
            left = i;
            right = i + 1;

            while(left >= 0 && right < s.size() &&
                  s[left] == s[right]) {
                left--;
                right++;
            }

            len = right - left - 1;

            if(len > max) {
                max = len;
                start = left + 1;
            }
        }

        return s.substr(start, max);
    }
};
