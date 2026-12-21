class Solution {
public:
    int lengthOfLongestSubstring(string s) {
                vector<int> lastIndex(128, -1);
        
        int maxLength = 0;
        int left = 0; // Left boundary of the sliding window

        for (int right = 0; right < s.length(); right++) {
            char currentChar = s[right];

            // If the character was seen inside the current window, move 'left'
            if (lastIndex[currentChar] >= left) {
                left = lastIndex[currentChar] + 1;
            }

            // Update the last seen index of the current character
            lastIndex[currentChar] = right;

            // Calculate current window size and update maxLength
            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
        
    }
};