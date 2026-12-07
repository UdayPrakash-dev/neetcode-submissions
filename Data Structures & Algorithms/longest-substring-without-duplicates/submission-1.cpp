class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        //we are storing the last seen index of every char in a vector
        vector<int> last(256,-1);
        int l = 0,maxL = 0;

        for(int r=0;r<s.size();r++){
            l = max(l,last[s[r]]+1);

            last[s[r]] = r;

            maxL = max(maxL,(r-l+1));
        }

        return maxL;

    }
};