//2262. Total Appeal of A String
/*
The appeal of a string is the number of distinct characters found in the string.

For example, the appeal of "abbca" is 3 because it has 3 distinct characters: 'a', 'b', and 'c'.
Given a string s, return the total appeal of all of its substrings.

A substring is a contiguous sequence of characters within a string.
*/
class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();
        vector<int> last(26,-1);

        long long result = 0;

        for(int i = 0; i < n; i++){
            int ch = s[i] - 'a';

            int leftStart = i - last[ch];
            int rightEnd = n-i;

            result += 1LL * leftStart * rightEnd;

            last[ch] = i;
        }

        return result;
    }
};